# VEXAR

**A Custom Base-32 Numeral System Designed in C++**

VEXAR is a custom positional numeral system that uses 32 unique symbols to represent numerical values.

## Original Design

VEXAR was independently conceived, designed, and initially implemented by its creator without the use of AI tools.

The numeral system, its symbol mapping, and the initial conversion algorithm were developed through independent research, mathematical reasoning, and experimentation.

## Number System

VEXAR uses the following 32-symbol alphabet:

- `0–9` represent decimal values 0–9.
- `A–V` represent decimal values 10–31.

Each VEXAR digit corresponds to exactly 5 binary bits.

## Features

- Custom base-32 numeral system.
- 32 unique symbols (`0–9`, `A–V`).
- C++ implementation.
- Conversion from VEXAR to decimal.
- 64-bit integer support for large values.
- Tested with 50 test cases.

## Example

```text
VEXAR: 0zKL
Decimal: 661
```

## Project Status

The initial VEXAR-to-decimal converter has been implemented and tested successfully.

Further development is planned.

## Language

C++