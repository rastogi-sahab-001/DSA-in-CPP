# LECTURE 13 – SYNTAX FOR FUNCTIONS

## 1. Return Type of a Function

Return Type specifies what type of value a function will return after execution.

### Common Return Types

| Return Type | Meaning |
|---|---|
| void | Does not return any value |
| int | Returns an integer value |
| float | Returns a decimal value |
| char | Returns a character |
| bool | Returns true or false |

### Example

    int add(int a, int b)
    {
        return a + b;
    }

Here:
- `int` is the return type.
- `add` is the function name.
- `a` and `b` are parameters.
- `return a + b` sends the result back.

---

## 2. Return Keyword

The `return` keyword is used to send a value from a function back to the calling function.

### Important Points

1. It returns a value from a function.
2. It terminates the execution of that function.
3. The returned value should match the function's return type.
4. A function can have multiple return statements, but only one executes in a particular function call.

### Example

    int square(int n)
    {
        return n * n;
    }

If we call `square(5)`, the function returns `25`.

---

## 3. What is int main()?

The `main()` function is the entry point of a C++ program.

Program execution starts from the `main()` function.

### Example

    int main()
    {
        cout << "Hello World";
        return 0;
    }

### Important Points

- `int` is the return type of main().
- `main` is the function name.
- `return 0` indicates successful program termination.

---

## 4. Inbuilt Library Functions

Inbuilt functions are predefined functions available in C++ libraries.

They help us perform common operations without writing their logic manually.

### Important Functions

| Function | Purpose |
|---|---|
| min(a,b) | Returns the smaller value |
| max(a,b) | Returns the greater value |
| sqrt(n) | Calculates square root |
| pow(a,b) | Calculates a raised to power b |

### Maximum of Three Numbers

We can use nested max() functions:

    max(a, max(b, c))

First, max(b,c) finds the greater value between b and c.

Then max(a, result) finds the maximum among all three numbers.

---

## 5. Factorial

Factorial of a number is the product of all positive integers from 1 to that number.

It is represented by `!`.

### Formula

    n! = n × (n-1) × (n-2) × ... × 1

### Example

    5! = 5 × 4 × 3 × 2 × 1

    5! = 120

### Important

    0! = 1

Factorial is used in Permutation and Combination.

---

## 6. Permutation (nPr)

Permutation means arranging objects in a particular order.

In permutation, order matters.

### Formula

    nPr = n! / (n-r)!

### Example

    5P2 = 5! / (5-2)!

    = 5! / 3!

    = 120 / 6

    = 20

---

## 7. Combination (nCr)

Combination means selecting objects without considering their order.

In combination, order does not matter.

### Formula

    nCr = n! / (r! × (n-r)!)

### Example

    5C2 = 5! / (2! × 3!)

    = 120 / (2 × 6)

    = 10

### Difference Between nPr and nCr

| Permutation (nPr) | Combination (nCr) |
|---|---|
| Arrangement of objects | Selection of objects |
| Order matters | Order does not matter |
| n! / (n-r)! | n! / (r! × (n-r)!) |

---

## 8. Pascal Triangle

Pascal Triangle is a triangular arrangement of numbers.

Each row starts and ends with 1.

Every middle element is the sum of the two elements directly above it.

### Example (n = 5)

            1
           1 1
          1 2 1
         1 3 3 1
        1 4 6 4 1
       1 5 10 10 5 1

### Important Properties

1. Every row starts with 1.
2. Every row ends with 1.
3. Middle elements are calculated by adding two elements above them.
4. Pascal Triangle is related to Combination (nCr).

---

## 9. Formal Parameters and Actual Parameters

### Formal Parameters

Formal parameters are variables declared inside the function definition.

### Actual Parameters

Actual parameters are values passed during the function call.

### Example

    void add(int a, int b)
    {
        cout << a + b;
    }

    int main()
    {
        add(10, 20);
    }

Here:

- `int a, int b` = Formal Parameters
- `10, 20` = Actual Arguments

### Difference

| Formal Parameters | Actual Parameters |
|---|---|
| Written in function definition | Passed during function call |
| Variables | Actual values |
| Receive the passed values | Provide the values |

---

## 10. Scope of Variable – Local Scope

Scope defines the region where a variable can be accessed.

A variable declared inside a function has local scope.

### Example

    void fun()
    {
        int x = 10;
        cout << x << endl;
    }

    int main()
    {
        fun();
        // cout << x;  // Error
    }

Here, x can only be accessed inside fun().

---

## 11. Scope of Variable – Block Scope

A variable declared inside a block `{ }` has block scope.

### Example

    int main()
    {
        if(true)
        {
            int x = 5;
            cout << x << endl;
        }

        // cout << x;  // Error
    }

Here, x can only be accessed inside the if block.

---

## 12. Global Variables

A variable declared outside all functions is called a Global Variable.

It can be accessed by multiple functions where it is visible.

### Example

    #include <iostream>
    using namespace std;

    int x = 100;

    void fun()
    {
        cout << x << endl;
    }

    int main()
    {
        cout << x << endl;
        fun();
    }

Output:

    100
    100

---