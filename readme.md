# Polynomial Fitter (v1)

A lightweight polynomial regression tool written in C.

Given a set of `(x, y)` data points, the program computes the polynomial of a chosen degree that best fits the data using the **Least Squares Method** and solves the resulting system using **Gaussian Elimination**.

---

## Features

* Polynomial regression of arbitrary degree
* User-defined datasets
* Least squares fitting
* Gaussian elimination solver
* Human-readable polynomial output
* Prediction and evaluation of fitted values
* No external dependencies

---

## Example

### Input

```text
Number of points: 5
Degree: 2

x:
0 1 2 3 4

y:
1 2 5 10 17
```

### Output

```text
Predicted Polynomial:
y = 1.000000x² + 1.000000
```

The resulting polynomial correctly models:

```math
y = x^2 + 1
```

---

## Mathematical Background

A polynomial of degree `d` has the form:

```math
y = c_0 + c_1x + c_2x^2 + \cdots + c_dx^d
```

The coefficients are chosen to minimize the total squared error between the observed and predicted values:

```math
\sum (y_i - \hat y_i)^2
```

This approach is known as **Least Squares Regression**.

---

## How It Works

### 1. Build Normal Equations

The input data is transformed into a system of linear equations representing the least-squares optimization problem.

### 2. Solve Using Gaussian Elimination

The resulting matrix is solved using partial pivoting and Gaussian elimination.

### 3. Extract Coefficients

The solution vector contains the polynomial coefficients.

### 4. Evaluate Predictions

The polynomial is evaluated for each input point to generate predictions.

---

## Example Dataset

Input:

```text
x:
0 1 2 3 4 5

y:
1 2 5 10 17 26
```

Output:

```text
y = 1.000000x² + 1.000000
```

Predictions:

```text
x = 0  predicted = 1
x = 1  predicted = 2
x = 2  predicted = 5
x = 3  predicted = 10
...
```

---

## Current Limitations

### Numerical Stability

Very large x-values combined with high polynomial degrees may lead to numerical instability.

Example:

```text
x = 1800, 1810, 1820, ...
degree = 10
```

Future versions should normalize data before fitting.

### Singular Matrices

The fitter requires enough distinct x-values.

For example:

```text
x = [1,1,1,1,1]
```

cannot uniquely determine a polynomial and produces a singular matrix.

### Polynomial-Only Models

Version 1 supports polynomial regression only.

---

## Future Roadmap (v2)

### Goodness-of-Fit Metrics

Measure how well the model matches the data.

#### R² Score

```math
R^2 = 1 - \frac{SS_{res}}{SS_{tot}}
```

Interpretation:

| R²   | Quality             |
| ---- | ------------------- |
| 1.00 | Perfect fit         |
| 0.99 | Excellent           |
| 0.95 | Very good           |
| 0.80 | Moderate            |
| 0.50 | Weak                |
| 0.00 | No predictive power |

#### RMSE

```math
RMSE = \sqrt{\frac{1}{n}\sum (y_i-\hat y_i)^2}
```

Measures average prediction error in the original units of the data.

---

### Additional Regression Models

#### Exponential

```math
y = ae^{bx}
```

Useful for population growth, compound growth, and many natural processes.

#### Logarithmic

```math
y = a + b\ln(x)
```

Useful for diminishing-return relationships.

#### Power Law

```math
y = ax^b
```

Common in physics and scaling phenomena.

#### Sinusoidal

```math
y = a\sin(bx+c)+d
```

Useful for periodic and oscillatory data.

---

### Automatic Model Selection

Future versions may fit multiple models and automatically select the one with the best performance based on R² or RMSE.

---

### Data Import

Planned support for:

* CSV files
* Spreadsheet exports
* Automated dataset loading

---

## Technologies Used

* C
* Least Squares Regression
* Gaussian Elimination
* Linear Algebra
* Numerical Methods

---

## Learning Outcomes

This project explores several fundamental topics:

* Function approximation
* Regression analysis
* Numerical optimization
* Matrix algebra
* Gaussian elimination
* Data fitting
* Foundations of machine learning

---

## Status

✅ Version 1 Complete

Current capabilities:

* Fit polynomial functions to data
* Compute polynomial coefficients
* Predict values from the fitted model
* Display the discovered polynomial

Version 2 will focus on model evaluation, additional function families, and improved numerical robustness.
