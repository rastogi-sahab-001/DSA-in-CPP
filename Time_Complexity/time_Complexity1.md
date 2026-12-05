# Lecture 16 – Time Complexity

## 1. Introduction to Time Complexity

Time Complexity is used to measure how the running time of an algorithm grows with the size of the input.

It helps us understand how efficient an algorithm is.

**Example:**

Suppose we have the same code running on two different machines.

The actual execution time may be different, but Time Complexity helps us compare the growth of the work performed by the code.

**Important:**
- Time Complexity depends on the input size.
- It helps compare algorithms.
- It describes how the number of operations grows as input increases.

---

## 2. Notations of Time Complexity

There are different notations used to represent Time Complexity.

1. Big O Notation – O()
2. Omega Notation – Ω()
3. Theta Notation – Θ()

In this lecture, we mainly study **Big O Notation**.

### Big O Notation

Big O notation represents the upper bound of an algorithm's growth rate.

It is commonly used to describe the worst-case time complexity.

Examples:
- O(1)
- O(n)
- O(n²)
- O(log n)

---

## 3. Linear Time Complexity – O(n)

When a loop runs n times, its time complexity is O(n).

**Example 1:**
```cpp
for(int i = 1; i <= n; i++) {
    cout << "Hello";
}
```

Explanation:
- The loop starts from 1.
- It runs until n.
- It executes n times.

**Time Complexity = O(n)**

**Example 2:**
```cpp
for(int i = 1; i <= n; i++) {
    cout << "Hello";
    cout << "World";
}
```

Even though there are two print statements, the loop runs n times.

Time Complexity = O(2n)

After ignoring the constant factor:

**Time Complexity = O(n)**

---

## 4. Loop Increment by 2

If we increment the loop variable by 2, the loop runs approximately n/2 times.

**Example:**
```cpp
for(int i = 1; i <= n; i += 2) {
    cout << "Hello";
}
```

Number of iterations ≈ n/2.

Time Complexity = O(n/2)

After ignoring the constant factor:

**Time Complexity = O(n)**

**Important:** O(n/2) and O(n) have the same Big O complexity.

---

## 5. Constant Difference in Loop Condition

**Example:**
```cpp
for(int i = 1; i <= n-7; i++) {
    cout << "Hello";
}
```

The loop runs approximately n-7 times.

Time Complexity = O(n-7)

After ignoring the constant difference:

**Time Complexity = O(n)**

---

## 6. Constant Time Complexity – O(1)

When the number of operations does not depend on the input size n, the time complexity is O(1).

**Example:**
```cpp
for(int i = 1; i <= 10; i++) {
    cout << "Hello";
}
```

The loop always runs 10 times, regardless of the value of n.

Time Complexity = O(10)

After ignoring the constant:

**Time Complexity = O(1)**

This is called Constant Time Complexity.

---

## 7. Two Separate Loops

When two loops run one after another, their time complexities are added.

**Example:**
```cpp
for(int i = 1; i <= n; i++) {
    cout << "Hello";
}

for(int i = 1; i <= m; i++) {
    cout << "World";
}
```

First loop = O(n)

Second loop = O(m)

Total:

O(n) + O(m)

**Time Complexity = O(n + m)**

---

## 8. Nested Loops – O(m × n)

When one loop is inside another loop, their iteration counts are multiplied if the inner loop runs independently for each outer iteration.

**Example:**
```cpp
for(int i = 1; i <= m; i++) {
    for(int j = 1; j <= n; j++) {
        cout << "Hello";
    }
}
```

Outer loop runs m times.

Inner loop runs n times for every outer iteration.

Total iterations = m × n

**Time Complexity = O(m × n)**

---

## 9. Nested Loops – O(n²)

When both the outer and inner loops run n times, the time complexity becomes O(n²).

**Example:**
```cpp
for(int i = 1; i <= n; i++) {
    for(int j = 1; j <= n; j++) {
        cout << "Hello";
    }
}
```

Outer loop = n times

Inner loop = n times

Total iterations = n × n

**Time Complexity = O(n²)**

This is called Quadratic Time Complexity.

---

## 10. Comparing Two O(n) Algorithms

Consider two algorithms that both have O(n) time complexity.

Both have the same Big O growth rate.

Big O does not tell us the exact execution time or guarantee that both algorithms take exactly the same time.

---

## 11. Nested Loop with Dependent Iterations

Sometimes the inner loop does not run n times. Its limit depends on the outer loop variable.

**Example:**
```cpp
for(int i = 1; i <= n; i++) {
    for(int j = 1; j <= i; j++) {
        cout << "Hello";
    }
}
```

Number of iterations:

- When i = 1, inner loop runs 1 time.
- When i = 2, inner loop runs 2 times.
- When i = 3, inner loop runs 3 times.
- ...
- When i = n, inner loop runs n times.

Total iterations:

1 + 2 + 3 + ... + n

Using the sum formula:

n(n + 1) / 2

After ignoring constants and lower-order terms:

**Time Complexity = O(n²)**

---

## 12. Another Dependent Nested Loop

**Example:**
```cpp
for(int i = 1; i <= n; i++) {
    for(int j = i + 1; j <= n; j++) {
        cout << "Hello";
    }
}
```

The inner loop runs fewer times as i increases.

Total iterations are approximately:

(n-1) + (n-2) + ... + 2 + 1

This is a sum of consecutive numbers.

**Time Complexity = O(n²)**

---

## 13. Square Root Time Complexity – O(√n)

When the loop condition contains i * i <= n, the loop runs approximately √n times.

**Example:**
```cpp
for(int i = 1; i * i <= n; i++) {
    cout << "Hello";
}
```

Condition:

i × i <= n

Therefore:

i <= √n

The loop runs approximately √n times.

**Time Complexity = O(√n)**

---

## 14. Logarithmic Time Complexity – O(log n)

When the loop variable is multiplied by 2 in every iteration, the time complexity is O(log n).

**Example:**
```cpp
for(int i = 1; i <= n; i *= 2) {
    cout << "Hello";
}
```

Values of i:

1, 2, 4, 8, 16, 32, ...

The value doubles in every iteration.

The loop runs approximately log₂(n) times.

**Time Complexity = O(log n)**

---

## 15. Incrementing by the Same Variable

**Example:**
```cpp
for(int i = 1; i <= n; i += i) {
    cout << "Hello";
}
```

Here:

- i += i means i = i + i.
- It is the same as i *= 2.
- The value of i doubles in every iteration.

Values:

1, 2, 4, 8, 16, ...

**Time Complexity = O(log n)**

---

## 16. O(n log n) Time Complexity

When an outer loop runs log n times and an inner loop runs n times, the time complexity is O(n log n).

**Example:**
```cpp
for(int i = 1; i <= n; i *= 2) {
    for(int j = 1; j <= n; j++) {
        cout << "Hello";
    }
}
```

Outer loop = O(log n)

Inner loop = O(n)

Total:

**Time Complexity = O(n log n)**

---

## 17. O((log n)²) Time Complexity

**Example:**
```cpp
for(int i = 1; i <= n; i *= 2) {
    for(int j = 1; j <= n; j *= 2) {
        cout << "Hello";
    }
}
```

Outer loop = O(log n)

Inner loop = O(log n)

Total:

O(log n × log n)

**Time Complexity = O((log n)²)**

---

## 18. Three Independent Loops

When three loops run independently, their iteration counts are multiplied if they are nested.

**Example:**
```cpp
for(int i = 1; i <= n; i++) {
    for(int j = 1; j <= m; j++) {
        for(int k = 1; k <= p; k++) {
            cout << "Hello";
        }
    }
}
```

First loop = O(n)

Second loop = O(m)

Third loop = O(p)

Total:

**Time Complexity = O(n × m × p)**

---

## 19. Outer Loop Doubles and Inner Loop Depends on i

**Example:**
```cpp
for(int i = 1; i <= n; i *= 2) {
    for(int j = 1; j <= i; j++) {
        cout << "Hello";
    }
}
```

Outer loop values:

1, 2, 4, 8, ... n

Inner loop iterations:

1 + 2 + 4 + 8 + ... + n

This is a geometric series.

Its total is approximately 2n.

After ignoring the constant factor:

**Time Complexity = O(n)**

---