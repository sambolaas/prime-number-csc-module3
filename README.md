# C++ Prime Number Checker

A simple C++ pc application that takes a positive integer from the user and determines whether it is a prime number.

## How It Works
A prime number is a whole number greater than `1` that has only two factors: `1` and itself.
* Numbers less than or equal to `1` are immediately marked as **not prime**.
* For numbers `2` and above, the program uses a `for` loop and the modulo operator (`%`) to check if any number between `2` and `number / 2` divides evenly into the input.
* If a divisor is found, the number is **not prime**; otherwise, it is **prime**.

## Example Output
```text
Enter a positive integer: 17
17 is a prime number.
```

```text
Enter a positive integer: 12
12 is not a prime number.
```

## How to Run
1. Download `prime_number.cpp` from this repository.
2. Compile the code using a C++ compiler (such as `g++`):
   ```bash
   g++ prime_number.cpp -o prime_number
   ```
3. Run the compiled program:
   ```bash
   ./prime_number
   ```
