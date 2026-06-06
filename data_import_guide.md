# Data Import Guide

This guide explains how to convert spreadsheet data into a format that can be pasted directly into the Polynomial Fitter.

---

# Expected Input Format

The program expects numbers separated by spaces.

Example:

```text id="mquk39"
0 1 2 3 4
```

and

```text id="nyjlwm"
1 2 5 10 17
```

---

# Converting an Excel Column

Suppose a spreadsheet contains:

| Year |
| ---- |
| 1800 |
| 1810 |
| 1820 |
| 1830 |
| 1840 |

The program requires:

```text id="wwh6u2"
1800 1810 1820 1830 1840
```

---

# Method 1: TEXTJOIN (Recommended)

If the values are stored in:

```text id="5zyrrx"
A1:A78
```

enter the following formula in an empty cell:

```excel id="r6h6xa"
=TEXTJOIN(" ",TRUE,A1:A78)
```

Result:

```text id="jwbjlwm"
1800 1810 1820 1830 1840 ...
```

Copy and paste the result directly into the program.

---

# Converting Y Values

If the corresponding y-values are stored in:

```text id="phn6e3"
B1:B78
```

use:

```excel id="r0f5zk"
=TEXTJOIN(" ",TRUE,B1:B78)
```

Result:

```text id="gjlwmq"
5308483 7246439 9638453 ...
```

Paste this into the y-value prompt.

---

# Method 2: Copy and Replace

If TEXTJOIN is unavailable:

1. Copy the column.
2. Paste into a text editor.
3. Replace newline characters with spaces.

Example:

Before:

```text id="vtnd7w"
1800
1810
1820
1830
1840
```

After:

```text id="jnut0v"
1800 1810 1820 1830 1840
```

---

# Converting Spreadsheet Rows

Rows are often easier.

Spreadsheet:

```text id="i80p8v"
1800 | 1810 | 1820 | 1830 | 1840
```

Simply copy the row and paste it.

If tab characters appear, replace them with spaces.

Result:

```text id="sfszfe"
1800 1810 1820 1830 1840
```

---

# Example Program Session

Input:

```text id="ijjlwm"
Enter number of data points: 5
Enter polynomial degree (max 10): 2

Enter 5 x values separated by spaces:
0 1 2 3 4

Enter 5 y values separated by spaces:
1 2 5 10 17
```

Output:

```text id="1mffz9"
Predicted Polynomial:
y = 1.000000x^2 + 1.000000
```

---

# Working with Large Datasets

For datasets containing dozens or hundreds of points:

* Use spreadsheet formulas to generate the input strings.
* Store the generated strings in a text file.
* Keep the original spreadsheet as the source of truth.

This reduces manual entry errors and makes experiments reproducible.

---

# Future Improvements

Potential Version 2 features:

* CSV import
* Direct spreadsheet support
* Automatic dataset loading
* Data validation
* Missing-value detection

Once CSV support is implemented, spreadsheet exports can be loaded directly without manual conversion.
