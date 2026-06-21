/* test_mathutils.c – unit tests for the mathutils module. */

#include "unity.h"
#include "mathutils.h"

void setUp(void) {}
void tearDown(void) {}

/* --- factorial --- */

static void test_factorial_zero(void)
{
    TEST_ASSERT_EQUAL_INT64(1, mathutils_factorial(0));
}

static void test_factorial_one(void)
{
    TEST_ASSERT_EQUAL_INT64(1, mathutils_factorial(1));
}

static void test_factorial_five(void)
{
    TEST_ASSERT_EQUAL_INT64(120, mathutils_factorial(5));
}

static void test_factorial_ten(void)
{
    TEST_ASSERT_EQUAL_INT64(3628800, mathutils_factorial(10));
}

static void test_factorial_negative(void)
{
    /* By contract, n < 0 is undefined, but current impl returns 1. */
    TEST_ASSERT_EQUAL_INT64(1, mathutils_factorial(-1));
}

/* --- is_prime --- */

static void test_is_prime_zero(void)
{
    TEST_ASSERT_EQUAL_INT(0, mathutils_is_prime(0));
}

static void test_is_prime_one(void)
{
    TEST_ASSERT_EQUAL_INT(0, mathutils_is_prime(1));
}

static void test_is_prime_two(void)
{
    TEST_ASSERT_EQUAL_INT(1, mathutils_is_prime(2));
}

static void test_is_prime_three(void)
{
    TEST_ASSERT_EQUAL_INT(1, mathutils_is_prime(3));
}

static void test_is_prime_four(void)
{
    TEST_ASSERT_EQUAL_INT(0, mathutils_is_prime(4));
}

static void test_is_prime_seventeen(void)
{
    TEST_ASSERT_EQUAL_INT(1, mathutils_is_prime(17));
}

static void test_is_prime_large_even(void)
{
    TEST_ASSERT_EQUAL_INT(0, mathutils_is_prime(100));
}

static void test_is_prime_large_prime(void)
{
    TEST_ASSERT_EQUAL_INT(1, mathutils_is_prime(7919));
}

static void test_is_prime_odd_composite(void)
{
    TEST_ASSERT_EQUAL_INT(0, mathutils_is_prime(9));
}

static void test_is_prime_negative(void)
{
    TEST_ASSERT_EQUAL_INT(0, mathutils_is_prime(-5));
}

/* --- gcd --- */

static void test_gcd_basic(void)
{
    TEST_ASSERT_EQUAL_INT(6, mathutils_gcd(54, 24));
}

static void test_gcd_coprime(void)
{
    TEST_ASSERT_EQUAL_INT(1, mathutils_gcd(13, 7));
}

static void test_gcd_same(void)
{
    TEST_ASSERT_EQUAL_INT(42, mathutils_gcd(42, 42));
}

static void test_gcd_one_zero(void)
{
    TEST_ASSERT_EQUAL_INT(5, mathutils_gcd(5, 0));
}

static void test_gcd_both_zero(void)
{
    TEST_ASSERT_EQUAL_INT(0, mathutils_gcd(0, 0));
}

static void test_gcd_second_larger(void)
{
    TEST_ASSERT_EQUAL_INT(6, mathutils_gcd(24, 54));
}

/* --- fibonacci --- */

static void test_fibonacci_zero(void)
{
    TEST_ASSERT_EQUAL_INT64(0, mathutils_fibonacci(0));
}

static void test_fibonacci_one(void)
{
    TEST_ASSERT_EQUAL_INT64(1, mathutils_fibonacci(1));
}

static void test_fibonacci_ten(void)
{
    TEST_ASSERT_EQUAL_INT64(55, mathutils_fibonacci(10));
}

static void test_fibonacci_twenty(void)
{
    TEST_ASSERT_EQUAL_INT64(6765, mathutils_fibonacci(20));
}

static void test_fibonacci_negative(void)
{
    TEST_ASSERT_EQUAL_INT64(0, mathutils_fibonacci(-3));
}

/* --- main --- */

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_factorial_zero);
    RUN_TEST(test_factorial_one);
    RUN_TEST(test_factorial_five);
    RUN_TEST(test_factorial_ten);
    RUN_TEST(test_factorial_negative);
    RUN_TEST(test_is_prime_zero);
    RUN_TEST(test_is_prime_one);
    RUN_TEST(test_is_prime_two);
    RUN_TEST(test_is_prime_three);
    RUN_TEST(test_is_prime_four);
    RUN_TEST(test_is_prime_seventeen);
    RUN_TEST(test_is_prime_large_even);
    RUN_TEST(test_is_prime_large_prime);
    RUN_TEST(test_is_prime_odd_composite);
    RUN_TEST(test_is_prime_negative);
    RUN_TEST(test_gcd_basic);
    RUN_TEST(test_gcd_coprime);
    RUN_TEST(test_gcd_same);
    RUN_TEST(test_gcd_one_zero);
    RUN_TEST(test_gcd_both_zero);
    RUN_TEST(test_gcd_second_larger);
    RUN_TEST(test_fibonacci_zero);
    RUN_TEST(test_fibonacci_one);
    RUN_TEST(test_fibonacci_ten);
    RUN_TEST(test_fibonacci_twenty);
    RUN_TEST(test_fibonacci_negative);
    return UNITY_END();
}
