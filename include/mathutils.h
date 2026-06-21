/* mathutils.h
 * Simple math utility declarations.
 */

#ifndef MATHUTILS_H
#define MATHUTILS_H

/* Returns the factorial of n.  Undefined for n < 0. */
long long mathutils_factorial(int n);

/* Returns 1 if n is prime, 0 otherwise.  Undefined for n < 0. */
int mathutils_is_prime(int n);

/* Returns the greatest common divisor of a and b (both >= 0). */
int mathutils_gcd(int a, int b);

/* Returns the n-th Fibonacci number (F(0)=0, F(1)=1). */
long long mathutils_fibonacci(int n);

#endif /* MATHUTILS_H */
