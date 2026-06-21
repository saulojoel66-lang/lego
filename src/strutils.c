/* strutils.c
 * String utilities implementation.
 */

#include "strutils.h"
#include <ctype.h>
#include <string.h>

char *strutils_reverse(char *str)
{
    if (str == NULL || *str == '\0')
        return str;

    size_t len = strlen(str);
    for (size_t i = 0, j = len - 1; i < j; i++, j--) {
        char tmp = str[i];
        str[i] = str[j];
        str[j] = tmp;
    }
    return str;
}

int strutils_word_count(const char *str)
{
    if (str == NULL)
        return 0;

    int count = 0;
    int in_word = 0;

    for (; *str; str++) {
        if (isspace((unsigned char)*str)) {
            in_word = 0;
        } else if (!in_word) {
            in_word = 1;
            count++;
        }
    }
    return count;
}

char *strutils_to_upper(char *str)
{
    if (str == NULL)
        return str;

    for (char *p = str; *p; p++)
        *p = (char)toupper((unsigned char)*p);
    return str;
}

int strutils_is_palindrome(const char *str)
{
    if (str == NULL || *str == '\0')
        return 1;

    size_t len = strlen(str);
    for (size_t i = 0, j = len - 1; i < j; i++, j--) {
        if (tolower((unsigned char)str[i]) != tolower((unsigned char)str[j]))
            return 0;
    }
    return 1;
}
