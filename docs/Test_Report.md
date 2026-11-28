# VEXAR – Test Report

## 1. Overview

The VEXAR-to-decimal conversion function was tested using 50 test cases.

The purpose of testing was to verify:

- Correct symbol-to-value mapping.
- Correct positional weight calculations.
- Accurate conversion of different VEXAR numbers.
- Handling of different input lengths.
- Support for large numerical values.

## 2. Testing Environment

| Component | Configuration |
|---|---|
| Programming Language | C++ |
| Compiler | GCC 14.2.0 |
| Compiler Distribution | WinLibs |
| IDE | Code::Blocks |
| Integer Type | `int64_t` |

## 3. Test Coverage

The test set contains 50 inputs with different lengths and symbol combinations.

The test cases include:

- Single-digit values.
- Multiple-digit values.
- Numbers containing letters from A to V.
- Mixed numerical and alphabetical representations.
- Longer VEXAR numbers.
- Large values requiring 64-bit integer arithmetic.
- Basic invalid prefix and length cases.

## 4. Large Number Testing

Special attention was given to large VEXAR values.

The following cases were successfully tested:

| VEXAR Input | Decimal Result |
|---|---:|
| `0zABCDEFGH` | 355,825,303,057 |
| `0zVVVVVVV` | 34,359,738,367 |
| `0zVVVVVVVV` | 1,099,511,627,775 |

The largest tested value was:

\[
VVVVVVVV_{32} = 32^8 - 1
\]

\[
= 1,099,511,627,775
\]

## 5. Integer Shift Issue

During testing, an issue appeared when converting larger VEXAR numbers.

The original implementation used:

```cpp
1 << j
```

Although the destination variable was `int64_t`, the left operand `1` was still an `int`.

This meant that the shift operation was performed using the width and limitations of `int`, which caused incorrect behavior for larger shift amounts.

The issue was addressed by changing the left operand to a 64-bit integer:

```cpp
int64_t(1) << j
```

After this change, the larger test cases produced the expected results.

## 6. Test Results

The initial implementation was tested with 10 cases, followed by an expanded test set of 50 cases.

All 50 test cases passed during the development tests.

The implementation successfully handled the tested values, including values exceeding one trillion.

## 7. Current Limitations

The current implementation is an initial version.

The following improvements are planned:

- Complete invalid-character validation.
- Better error reporting.
- Overflow protection.
- Reverse conversion from decimal to VEXAR.
- More comprehensive automated tests.

## 8. Conclusion

The testing process helped verify the mathematical correctness of the initial VEXAR-to-decimal conversion implementation.

It also revealed an integer shift issue that was corrected by using a 64-bit left operand.

The project successfully completed its initial 50-case test set and provides a foundation for future development.