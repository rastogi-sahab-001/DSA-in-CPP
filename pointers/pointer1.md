# Lecture 15 – Pointers in C++

## 1. Introduction to Pointers

A pointer is a special variable that stores the memory address of another variable.

Normally, a variable stores a value, but a pointer stores the address where that value is stored.

**Example:**
```cpp
int a = 5;
int* ptr = &a;
```

Here:
- `a` stores the value `5`.
- `&a` gives the memory address of `a`.
- `ptr` stores the address of `a`.

---

## 2. Revisiting Variables

A variable is a named memory location used to store data.

**Example:**
```cpp
int x = 7;
```

Here:
- `x` is the variable name.
- `7` is the stored value.
- Every variable has a memory address.

We can access the address of a variable using the address operator `&`.

---

## 3. Address Operator (&)

The address operator `&` is used to get the memory address of a variable.

**Example:**
```cpp
int a = 10;

cout << &a;
```

This prints the memory address of variable `a`.

Remember:
- `a` gives the value.
- `&a` gives the address.

---

## 4. Pointer Declaration

Syntax:
```cpp
data_type *pointer_name;
```

Examples:
```cpp
int* ptr;
float* p;
char* ch;
```

A pointer's data type tells the compiler what type of value is stored at the address it points to.

**Example:**
```cpp
int a = 5;
int* ptr = &a;
```

Here, `ptr` is an integer pointer because it stores the address of an integer variable.

---

## 5. Dereference Operator (*)

The dereference operator `*` is used to access or modify the value stored at the memory address held by a pointer.

**Example 1:**
```cpp
int x = 139;
int* p = &x;

cout << *p;
```

Output:
```text
139
```

Here, `*p` accesses the value of `x`.

**Example 2:**
```cpp
int x = 139;
int* p = &x;

cout << x << endl;

*p = 10;

cout << x;
```

Output:
```text
139
10
```

Explanation:
- Initially, `x = 139`.
- `p` stores the address of `x`.
- `*p = 10` changes the value stored at that address.
- Therefore, the value of `x` becomes `10`.

**Important:**
- `&` means address of.
- `*` means value at the address (when used with a pointer).

---

## 6. Sum of Two Numbers Using Pointers

We can access the values of variables through pointers and calculate their sum.

**Example:**
```cpp
#include <iostream>
using namespace std;

int main() {
    int a = 10, b = 20;

    int* p1 = &a;
    int* p2 = &b;

    int sum = *p1 + *p2;

    cout << sum;

    return 0;
}
```

Output:
```text
30
```

Here, `*p1` accesses the value of `a`, and `*p2` accesses the value of `b`.

---

## 7. Pass by Value and Pass by Reference

### Pass by Value

In pass by value, a copy of the actual value is passed to the function.

Changes made inside the function do not affect the original variable.

### Pass by Reference Using Pointers

In this method, we pass the address of a variable to the function.

The function can access and modify the original variable using a pointer.

**Example:**
```cpp
#include <iostream>
using namespace std;

void change(int* ptr) {
    *ptr = 20;
}

int main() {
    int x = 10;

    change(&x);

    cout << x;

    return 0;
}
```

Output:
```text
20
```

Explanation:
- `x` initially stores `10`.
- `&x` passes the address of `x`.
- `ptr` receives that address.
- `*ptr = 20` changes the original value.
- Therefore, `x` becomes `20`.

---

## 8. Swap Function Using Pointers

A swap function exchanges the values of two variables.

**Example:**
```cpp
#include <iostream>
using namespace std;

void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int a = 5, b = 2;

    swap(&a, &b);

    cout << a << " " << b;

    return 0;
}
```

Output:
```text
2 5
```

Explanation:
1. `temp` stores the value of `a`.
2. The value of `b` is assigned to `a`.
3. The value of `temp` is assigned to `b`.

Thus, both values are exchanged.

---

## 9. Pass by Reference Using Alias (&)

C++ also provides another way to pass variables by reference using the `&` symbol in function parameters.

An alias is another name for an existing variable.

**Example:**
```cpp
#include <iostream>
using namespace std;

void change(int &x) {
    x = 50;
}

int main() {
    int a = 10;

    change(a);

    cout << a;

    return 0;
}
```

Output:
```text
50
```

Here, `x` acts as another name for the original variable `a`.

**Note:** In this method, we pass the variable directly, not its address.

---

## 10. Pointer Arithmetic

Pointer arithmetic means performing arithmetic operations on pointers.

The lecture introduces:
- Increment (`++`)
- Decrement (`--`)
- Addition (`+`)
- Subtraction (`-`)

Pointer arithmetic depends on the data type of the pointer.

For example, incrementing an integer pointer moves it to the next integer memory location, while incrementing a character pointer moves it to the next character memory location.

**Note:** Detailed pointer arithmetic is covered later with Arrays in the lecture.

---

## 11. Null Pointer

A null pointer is a pointer that does not point to a valid object or memory location.

In C++, we can initialize a pointer with `nullptr`.

**Example:**
```cpp
int* ptr = nullptr;
```

Good practices:
- Initialize pointers before using them.
- Do not dereference a null pointer.
- Check whether a pointer is `nullptr` before accessing the value through it.

---

## 12. Double Pointers

A double pointer is a pointer that stores the address of another pointer.

Syntax:
```cpp
data_type **pointer_name;
```

**Example:**
```cpp
#include <iostream>
using namespace std;

int main() {
    int x = 21;

    int* ptr = &x;
    int** p = &ptr;

    cout << x << endl;
    cout << *ptr << endl;
    cout << **p << endl;

    return 0;
}
```

Output:
```text
21
21
21
```

Explanation:
- `x` stores the value `21`.
- `ptr` stores the address of `x`.
- `p` stores the address of `ptr`.
- `*ptr` accesses the value of `x`.
- `**p` also accesses the value of `x`.

### Pointer Levels

| Expression | Meaning |
|---|---|
| `x` | Actual value |
| `&x` | Address of x |
| `ptr` | Address of x |
| `*ptr` | Value of x |
| `p` | Address of ptr |
| `*p` | Value stored in ptr (address of x) |
| `**p` | Actual value of x |

---

