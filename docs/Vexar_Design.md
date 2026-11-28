# VEXAR – Number System Design

## 1. Introduction

VEXAR is a custom positional numeral system designed with base 32.

It uses 32 unique symbols to represent numerical values. The system was designed to provide a compact representation of numbers while maintaining a direct relationship with binary notation.

## 2. Symbol Alphabet

VEXAR uses the following 32-symbol alphabet:

| Symbol | Decimal Value |
|:---:|:---:|
| 0–9 | 0–9 |
| A | 10 |
| B | 11 |
| C | 12 |
| D | 13 |
| E | 14 |
| F | 15 |
| G | 16 |
| H | 17 |
| I | 18 |
| J | 19 |
| K | 20 |
| L | 21 |
| M | 22 |
| N | 23 |
| O | 24 |
| P | 25 |
| Q | 26 |
| R | 27 |
| S | 28 |
| T | 29 |
| U | 30 |
| V | 31 |

The alphabet consists of decimal digits (0–9) followed by uppercase letters (A–V).

## 3. Positional Representation

VEXAR is a positional numeral system.

Each digit's contribution depends on its position and its corresponding power of 32.

For a VEXAR number with digits \(d_n, d_{n-1}, ..., d_0\), its decimal value is:

\[
N = \sum_{i=0}^{n} d_i \times 32^i
\]

Each digit represents a value between 0 and 31.

## 4. Relationship with Binary

Since:

\[
32 = 2^5
\]

Each VEXAR digit corresponds to exactly 5 binary bits.

This allows direct conversion between VEXAR and binary by grouping binary digits into groups of five, starting from the right.

For example:

```text
Decimal: 661
Binary:  10100 10101
VEXAR:   KL
```

The corresponding digit values are:

- K = 20
- L = 21

Therefore:

\[
20 \times 32 + 21 = 661
\]

## 5. Number Prefix

The prefix `0z` is used to identify VEXAR representations in this project.

Example:

```text
0zKL = 661 (decimal)
```

The `0z` prefix is a project-specific notation. It is not a standard C++ numeric literal prefix.

## 6. Design Goals

- Create a custom base-32 numeral system.
- Establish a unique mapping for all 32 symbols.
- Maintain a direct mathematical relationship with binary.
- Implement conversion algorithms using C++.
- Explore the relationship between numeral systems and computer representation.

## 7. Implementation Status

The initial VEXAR-to-decimal conversion function has been implemented in C++.

The current implementation uses 64-bit integer arithmetic and has been tested with 50 test cases.

Further improvements, including stricter input validation, overflow handling, and reverse conversion, are planned.

## 8. Original Design

VEXAR's numeral system, symbol mapping, and initial conversion algorithm were independently conceived and developed by its creator through mathematical reasoning and experimentation.