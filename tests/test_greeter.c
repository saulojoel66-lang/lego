/* test_greeter.c – unit tests for the greeter module. */

#include "unity.h"
#include "greeter.h"
#include <string.h>

void setUp(void) {}
void tearDown(void) {}

/* --- greeter_default_message --- */

static void test_default_message_not_null(void)
{
    TEST_ASSERT_NOT_NULL(greeter_default_message());
}

static void test_default_message_content(void)
{
    TEST_ASSERT_EQUAL_STRING("Olá, mundo!", greeter_default_message());
}

/* --- greeter_format --- */

static void test_format_with_null_name(void)
{
    char buf[64];
    int n = greeter_format(buf, sizeof(buf), NULL);
    TEST_ASSERT_EQUAL_STRING("Olá, mundo!", buf);
    TEST_ASSERT_EQUAL_INT((int)strlen("Olá, mundo!"), n);
}

static void test_format_with_name(void)
{
    char buf[64];
    int n = greeter_format(buf, sizeof(buf), "Maria");
    TEST_ASSERT_EQUAL_STRING("Olá, Maria!", buf);
    TEST_ASSERT_EQUAL_INT((int)strlen("Olá, Maria!"), n);
}

static void test_format_truncation(void)
{
    char buf[5];
    int n = greeter_format(buf, sizeof(buf), NULL);
    /* buf should contain truncated output */
    TEST_ASSERT_EQUAL_INT(4, (int)strlen(buf));
    /* n reports what would have been written without truncation */
    TEST_ASSERT_TRUE(n > 4);
}

static void test_format_zero_size(void)
{
    char buf[1] = {'X'};
    int n = greeter_format(buf, 0, NULL);
    /* Nothing written but n still reports full length */
    TEST_ASSERT_TRUE(n > 0);
    TEST_ASSERT_EQUAL_CHAR('X', buf[0]); /* untouched */
}

/* --- greeter_print --- */

static void test_print_returns_zero(void)
{
    TEST_ASSERT_EQUAL_INT(0, greeter_print(NULL));
}

static void test_print_with_name_returns_zero(void)
{
    TEST_ASSERT_EQUAL_INT(0, greeter_print("João"));
}

/* --- main --- */

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_default_message_not_null);
    RUN_TEST(test_default_message_content);
    RUN_TEST(test_format_with_null_name);
    RUN_TEST(test_format_with_name);
    RUN_TEST(test_format_truncation);
    RUN_TEST(test_format_zero_size);
    RUN_TEST(test_print_returns_zero);
    RUN_TEST(test_print_with_name_returns_zero);
    return UNITY_END();
}
