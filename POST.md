# My Experience with %d and %i in printf

## Introduction

In the Holberton printf project, my focus was on `%d` and `%i`. Before this project, I knew how to use them to print numbers, but I wanted to understand how they actually work in C.

You can find our project on [GitHub](https://github.com/layansaeed76-dotcom/holbertonschool-printf).

## Understanding %d and %i

Both `%d` and `%i` print signed integers in decimal format. In printf, they work exactly the same way.

For example

```c
printf("%d\n", 42);
printf("%i\n", -15);
printf("%d\n", 0);
```

The output is

```text
42
-15
0
```

Since both specifiers have the same behavior, we can use the same function to handle them. This also helps us avoid repeating code.

## My Approach

To handle `%d` and `%i`, I would first get the integer argument using `va_arg`. Then I would check whether the number is positive, negative, or zero.

If the number is negative, the function needs to print a minus sign before printing the digits.

One detail to keep in mind is `INT_MIN`. The smallest value of an `int` may not fit in an `int` when converted to a positive number.

## Testing

I would test the function with different values and compare the results with the original printf.

| Specifier | Value | Expected output |
|---|---:|---|
| `%d` | 42 | `42` |
| `%i` | -25 | `-25` |
| `%d` | 0 | `0` |
| `%i` | 12345 | `12345` |
| `%d` | -100 | `-100` |

I would also include `INT_MIN` and `INT_MAX` to check the smallest and largest integer values.

## What I Learned

This part of the project helped me understand variadic functions and how arguments are retrieved using `va_list`, `va_start`, `va_arg`, and `va_end`.

I also learned how to break integer conversion into smaller steps. Handling the sign and printing the digits separately makes the function easier to understand.

For this project, we did not need to handle flags, field width, precision, or length modifiers. This made it easier to focus on the basic behavior of the conversion.

## Conclusion

Working on `%d` and `%i` gave me a better understanding of how formatted output works in C. It also showed me how useful it is to reuse functions and pay attention to cases like zero and negative numbers.
