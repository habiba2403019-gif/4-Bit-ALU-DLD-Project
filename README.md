# 4-Bit Arithmetic Logic Unit (ALU)

This Digital Logic Design project implements a 4-bit Arithmetic Logic Unit (ALU). It accepts two unsigned 4-bit inputs, `A` and `B`, and uses a 3-bit opcode to select one of eight arithmetic, logical, or shift operations.

## Supported operations

| Opcode | Operation | Description |
|:------:|-----------|-------------|
| `000` | Addition | `A + B` (lower 4 bits) |
| `001` | Subtraction | `A - B` using 4-bit wraparound |
| `010` | AND | Bitwise `A AND B` |
| `011` | OR | Bitwise `A OR B` |
| `100` | XOR | Bitwise `A XOR B` |
| `101` | NOT | Bitwise complement of `A` |
| `110` | Shift left | Logical left shift of `A` by one bit |
| `111` | Shift right | Logical right shift of `A` by one bit |

All results are limited to four bits. For example, `1111 + 0001` produces `0000` after the carry bit is discarded.

## Project files

- `4bit_ALU_truth_table.csv` - complete ALU truth table for all input and opcode combinations.
- `DLD_project (1).cpp` - C++ utility that generates exhaustive truth-table data for 4-bit addition, subtraction, and multiplication.
- `Final documentation DLD (1).docx` - detailed project report, circuit explanations, truth tables, and component information.
- `DLD powerpoint.pptx` - project presentation.

## Truth-table format

The provided CSV uses the following columns:

```text
A,B,Opcode,Result
```

Values are written in binary without leading zeros. For example, decimal 5 appears as `101`, while zero appears as `0`. Each of the 256 possible `(A, B)` pairs is evaluated with all eight opcodes, giving 2,048 data rows.

Example:

```csv
A,B,Opcode,Result
101,11,0,1000
101,11,1,10
101,11,10,1
```

These rows represent `5 + 3 = 8`, `5 - 3 = 2`, and `5 AND 3 = 1`.

## Building the C++ generator

The generator requires a C++ compiler such as GCC, Clang, or Microsoft Visual C++.

Using GCC:

```powershell
g++ "DLD_project (1).cpp" -o alu_generator.exe
.\alu_generator.exe
```

Using Microsoft Visual C++ from a Developer Command Prompt:

```powershell
cl /EHsc "DLD_project (1).cpp" /Fe:alu_generator.exe
.\alu_generator.exe
```

The program creates `output.csv` in the current directory. That generated file contains separate exhaustive sections for:

- Addition, including a carry flag
- Subtraction, including a borrow flag
- Multiplication, including an overflow flag

## Input and output ranges

- `A`: unsigned 4-bit value (`0000` to `1111`, or 0 to 15)
- `B`: unsigned 4-bit value (`0000` to `1111`, or 0 to 15)
- `Opcode`: 3-bit operation selector
- `Result`: 4-bit output

## Project purpose

The project demonstrates how a fundamental CPU component combines arithmetic and logic circuits behind a shared operation selector. It also uses exhaustive truth-table generation to verify the expected result for every possible 4-bit input combination.
