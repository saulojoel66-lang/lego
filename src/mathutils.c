/* mathutils.c
 * Simple math utilities implementation.
 */

#include "mathutils.h"

long long mathutils_factorial(int n)
{
    if (n <= 1)
        return 1;

    long long result = 1;
    for (int i = 2; i <= n; i++)
        result *= i;
    return result;
}

int mathutils_is_prime(int n)
{
    if (n < 2)
        return 0;
    if (n == 2)
        return 1;
    if (n % 2 == 0)
        return 0;
    for (int i = 3; (long long)i * i <= n; i += 2) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

int mathutils_gcd(int a, int b)
{
    while (b != 0) {
        int t = b;
        b = a % b;
        a = t;
    }
    return a;
}

long long mathutils_fibonacci(int n)
{
    if (n <= 0)
        return 0;
    if (n == 1)
        return 1;

    long long a = 0, b = 1;
    for (int i = 2; i <= n; i++) {
        long long tmp = a + b;
        a = b;
        b = tmp;
    }
    return b;
}
