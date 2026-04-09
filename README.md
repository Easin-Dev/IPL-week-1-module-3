# Loops in Programming

## Overview
This module covers the fundamentals of loops, essential control structures for repeating code blocks efficiently.

## Loop Types

### 1. For Loop
A loop that iterates a fixed number of times using an index or collection.
```javascript
for (let i = 0; i < 5; i++) {
    console.log(i);
}
```

### 2. While Loop
A loop that continues executing as long as a condition remains true.
```javascript
let i = 0;
while (i < 5) {
    console.log(i);
    i++;
}
```

### 3. Do-While Loop
A loop that executes at least once, then repeats while a condition is true.
```javascript
let i = 0;
do {
    console.log(i);
    i++;
} while (i < 5);
```

## When to Use
- **For Loop**: Known number of iterations
- **While Loop**: Unknown number of iterations, condition-based
- **Do-While Loop**: Need at least one execution guaranteed

## Key Differences
| Loop Type | Checks Condition | Minimum Executions |
|-----------|------------------|-------------------|
| For | Before each iteration | 0 |
| While | Before each iteration | 0 |
| Do-While | After each iteration | 1 |
