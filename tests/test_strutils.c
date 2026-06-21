/* test_strutils.c – unit tests for the strutils module. */

#include "unity.h"
#include "strutils.h"
#include <string.h>

void setUp(void) {}
void tearDown(void) {}

/* --- reverse --- */

static void test_reverse_normal(void)
{
    char s[] = "abcde";
    TEST_ASSERT_EQUAL_STRING("edcba", strutils_reverse(s));
}

static void test_reverse_single(void)
{
    char s[] = "x";
    TEST_ASSERT_EQUAL_STRING("x", strutils_reverse(s));
}

static void test_reverse_empty(void)
{
    char s[] = "";
    TEST_ASSERT_EQUAL_STRING("", strutils_reverse(s));
}

static void test_reverse_null(void)
{
    TEST_ASSERT_NULL(strutils_reverse(NULL));
}

static void test_reverse_palindrome(void)
{
    char s[] = "abcba";
    TEST_ASSERT_EQUAL_STRING("abcba", strutils_reverse(s));
}

/* --- word_count --- */

static void test_word_count_simple(void)
{
    TEST_ASSERT_EQUAL_INT(3, strutils_word_count("hello world test"));
}

static void test_word_count_leading_trailing_spaces(void)
{
    TEST_ASSERT_EQUAL_INT(2, strutils_word_count("  hello  world  "));
}

static void test_word_count_single_word(void)
{
    TEST_ASSERT_EQUAL_INT(1, strutils_word_count("hello"));
}

static void test_word_count_empty(void)
{
    TEST_ASSERT_EQUAL_INT(0, strutils_word_count(""));
}

static void test_word_count_only_spaces(void)
{
    TEST_ASSERT_EQUAL_INT(0, strutils_word_count("    "));
}

static void test_word_count_null(void)
{
    TEST_ASSERT_EQUAL_INT(0, strutils_word_count(NULL));
}

static void test_word_count_tabs_newlines(void)
{
    TEST_ASSERT_EQUAL_INT(3, strutils_word_count("a\tb\nc"));
}

/* --- to_upper --- */

static void test_to_upper_normal(void)
{
    char s[] = "hello";
    TEST_ASSERT_EQUAL_STRING("HELLO", strutils_to_upper(s));
}

static void test_to_upper_mixed(void)
{
    char s[] = "HeLLo WoRLd";
    TEST_ASSERT_EQUAL_STRING("HELLO WORLD", strutils_to_upper(s));
}

static void test_to_upper_already_upper(void)
{
    char s[] = "ABC";
    TEST_ASSERT_EQUAL_STRING("ABC", strutils_to_upper(s));
}

static void test_to_upper_empty(void)
{
    char s[] = "";
    TEST_ASSERT_EQUAL_STRING("", strutils_to_upper(s));
}

static void test_to_upper_null(void)
{
    TEST_ASSERT_NULL(strutils_to_upper(NULL));
}

static void test_to_upper_digits_punctuation(void)
{
    char s[] = "abc123!@#";
    TEST_ASSERT_EQUAL_STRING("ABC123!@#", strutils_to_upper(s));
}

/* --- is_palindrome --- */

static void test_is_palindrome_yes(void)
{
    TEST_ASSERT_EQUAL_INT(1, strutils_is_palindrome("racecar"));
}

static void test_is_palindrome_no(void)
{
    TEST_ASSERT_EQUAL_INT(0, strutils_is_palindrome("hello"));
}

static void test_is_palindrome_case_insensitive(void)
{
    TEST_ASSERT_EQUAL_INT(1, strutils_is_palindrome("RacEcAr"));
}

static void test_is_palindrome_single_char(void)
{
    TEST_ASSERT_EQUAL_INT(1, strutils_is_palindrome("a"));
}

static void test_is_palindrome_empty(void)
{
    TEST_ASSERT_EQUAL_INT(1, strutils_is_palindrome(""));
}

static void test_is_palindrome_null(void)
{
    TEST_ASSERT_EQUAL_INT(1, strutils_is_palindrome(NULL));
}

static void test_is_palindrome_even_length(void)
{
    TEST_ASSERT_EQUAL_INT(1, strutils_is_palindrome("abba"));
}

/* --- main --- */

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_reverse_normal);
    RUN_TEST(test_reverse_single);
    RUN_TEST(test_reverse_empty);
    RUN_TEST(test_reverse_null);
    RUN_TEST(test_reverse_palindrome);
    RUN_TEST(test_word_count_simple);
    RUN_TEST(test_word_count_leading_trailing_spaces);
    RUN_TEST(test_word_count_single_word);
    RUN_TEST(test_word_count_empty);
    RUN_TEST(test_word_count_only_spaces);
    RUN_TEST(test_word_count_null);
    RUN_TEST(test_word_count_tabs_newlines);
    RUN_TEST(test_to_upper_normal);
    RUN_TEST(test_to_upper_mixed);
    RUN_TEST(test_to_upper_already_upper);
    RUN_TEST(test_to_upper_empty);
    RUN_TEST(test_to_upper_null);
    RUN_TEST(test_to_upper_digits_punctuation);
    RUN_TEST(test_is_palindrome_yes);
    RUN_TEST(test_is_palindrome_no);
    RUN_TEST(test_is_palindrome_case_insensitive);
    RUN_TEST(test_is_palindrome_single_char);
    RUN_TEST(test_is_palindrome_empty);
    RUN_TEST(test_is_palindrome_null);
    RUN_TEST(test_is_palindrome_even_length);
    return UNITY_END();
}
