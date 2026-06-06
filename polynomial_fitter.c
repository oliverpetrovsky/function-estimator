#include <stdio.h>
#include <math.h>

#define MAX_DEGREE 10

void gaussian_elimination(double A[MAX_DEGREE + 1][MAX_DEGREE + 2], int n) {
    for (int i = 0; i < n; i++) {

        int max_row = i;
        for (int k = i + 1; k < n; k++) {
            if (fabs(A[k][i]) > fabs(A[max_row][i])) {
                max_row = k;
            }
        }

        for (int j = i; j <= n; j++) {
            double temp = A[i][j];
            A[i][j] = A[max_row][j];
            A[max_row][j] = temp;
        }

        for (int k = i + 1; k < n; k++) {
            double factor = A[k][i] / A[i][i];

            for (int j = i; j <= n; j++) {
                A[k][j] -= factor * A[i][j];
            }
        }
    }

    for (int i = n - 1; i >= 0; i--) {
        A[i][n] /= A[i][i];
        A[i][i] = 1.0;

        for (int k = i - 1; k >= 0; k--) {
            A[k][n] -= A[k][i] * A[i][n];
            A[k][i] = 0.0;
        }
    }
}

void fit_polynomial(
    double x[],
    double y[],
    int points,
    int degree,
    double coeffs[]
) {
    int n = degree + 1;

    double A[MAX_DEGREE + 1][MAX_DEGREE + 2] = {0};

    for (int row = 0; row < n; row++) {

        for (int col = 0; col < n; col++) {

            double sum = 0.0;

            for (int i = 0; i < points; i++) {
                sum += pow(x[i], row + col);
            }

            A[row][col] = sum;
        }

        double rhs = 0.0;

        for (int i = 0; i < points; i++) {
            rhs += y[i] * pow(x[i], row);
        }

        A[row][n] = rhs;
    }

    gaussian_elimination(A, n);

    for (int i = 0; i < n; i++) {
        coeffs[i] = A[i][n];
    }
}

double evaluate_polynomial(
    double coeffs[],
    int degree,
    double x
) {
    double result = 0.0;

    for (int i = 0; i <= degree; i++) {
        result += coeffs[i] * pow(x, i);
    }

    return result;
}

int main(void) {

    int points;
    int degree;

    printf("Enter number of data points: ");
    scanf("%d", &points);

    printf("Enter polynomial degree (max %d): ", MAX_DEGREE);
    scanf("%d", &degree);

    if (degree > MAX_DEGREE) {
        printf("Degree exceeds MAX_DEGREE.\n");
        return 1;
    }

    if (points < degree + 1) {
        printf("Need at least %d points for a degree %d polynomial.\n",
               degree + 1, degree);
        return 1;
    }

    double x[points];
    double y[points];

    printf("\nEnter %d x values separated by spaces:\n", points);

    for (int i = 0; i < points; i++) {
        if (scanf("%lf", &x[i]) != 1) {
            printf("Invalid x value.\n");
            return 1;
        }
    }

    printf("\nEnter %d y values separated by spaces:\n", points);

    for (int i = 0; i < points; i++) {
        if (scanf("%lf", &y[i]) != 1) {
            printf("Invalid y value.\n");
            return 1;
        }
    }

    double coeffs[MAX_DEGREE + 1];

    fit_polynomial(x, y, points, degree, coeffs);

    printf("\nPredicted Polynomial:\n");
    printf("y = ");

    int first = 1;

    for (int i = degree; i >= 0; i--) {

        if (fabs(coeffs[i]) < 1e-8)
            continue;

        if (!first) {
            if (coeffs[i] >= 0)
                printf(" + ");
            else
                printf(" - ");
        } else if (coeffs[i] < 0) {
            printf("-");
        }

        double c = fabs(coeffs[i]);

        if (i == 0)
            printf("%.6f", c);
        else if (i == 1)
            printf("%.6fx", c);
        else
            printf("%.6fx^%d", c, i);

        first = 0;
    }

    printf("\n");

    return 0;
}