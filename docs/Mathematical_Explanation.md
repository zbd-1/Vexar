# VEXAR – Mathematical Explanation

## 1. The Mathematics of Base-32

VEXAR is a positional numeral system with a base of 32.

In a positional numeral system, each digit's value depends on its position.

The positional weights in VEXAR are powers of 32:

| Position | Weight |
|---|---:|
| 0 | \(32^0 = 1\) |
| 1 | \(32^1 = 32\) |
| 2 | \(32^2 = 1,024\) |
| 3 | \(32^3 = 32,768\) |
| 4 | \(32^4 = 1,048,576\) |
| 5 | \(32^5 = 33,554,432\) |

Each digit is multiplied by the weight of its position.

## 2. Converting VEXAR to Decimal

To convert a VEXAR number into decimal, multiply each digit by its corresponding positional weight and add the results.

For example:

\[
KL_{32}
\]

The symbol values are:

- K = 20
- L = 21

The calculation is:

\[
20 \times 32^1 + 21 \times 32^0
\]

\[
640 + 21 = 661
\]

Therefore:

\[
KL_{32} = 661_{10}
\]

## 3. The Relationship Between Base-32 and Binary

The most important mathematical property of VEXAR is:

\[
32 = 2^5
\]

This means that every VEXAR digit represents exactly five binary bits.

The relationship allows direct conversion between binary and VEXAR without performing repeated division.

For example:

```text
Binary:  1010010101
Groups:  10100 10101
Values:  20    21
VEXAR:   K     L
```

Therefore:

\[
1010010101_2 = KL_{32}
\]

## 4. Why Five Bits?

A binary digit can represent two possible values: 0 and 1.

With five binary digits, the total number of possible combinations is:

\[
2^5 = 32
\]

The possible values range from:

\[
00000_2 = 0
\]

to:

\[
11111_2 = 31
\]

This perfectly matches VEXAR's 32-symbol alphabet, whose digit values range from 0 to 31.

## 5. Bit Shifting and Positional Weights

Since:

\[
32^j = (2^5)^j = 2^{5j}
\]

The positional weight of each digit can be calculated using powers of two.

In C++, a left bit shift can represent multiplication by a power of two:

```cpp
int64_t weight = int64_t(1) << (5 * position);
```

For example:

| Position | Shift | Result |
|---|---:|---:|
| 0 | 0 bits | 1 |
| 1 | 5 bits | 32 |
| 2 | 10 bits | 1,024 |
| 3 | 15 bits | 32,768 |

This mathematical relationship was used in the initial VEXAR-to-decimal conversion implementation.

## 6. Maximum Values and Integer Capacity

An n-digit VEXAR number can represent values from:

\[
0
\]

to:

\[
32^n - 1
\]

For example, the largest eight-digit VEXAR number is:

\[
VVVVVVVV_{32}
\]

Since V = 31:

\[
31(32^7 + 32^6 + \cdots + 32^0)
\]

Using the geometric series formula:

\[
32^8 - 1
\]

\[
= 1,099,511,627,775
\]

This value fits within the range of a signed 64-bit integer.

## 7. Conclusion

VEXAR's base-32 structure creates a direct mathematical connection with binary representation.

Because 32 is a power of two, each VEXAR digit corresponds to exactly five binary bits. This property makes binary conversion straightforward and allows positional weights to be calculated using bit shifting.

The system demonstrates how mathematical properties of numeral bases can be applied in practical C++ programming.