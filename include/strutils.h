/* strutils.h
 * String utility declarations.
 */

#ifndef STRUTILS_H
#define STRUTILS_H

#include <stddef.h>

/* Reverses str in-place.  Returns str. */
char *strutils_reverse(char *str);

/* Counts the number of words in str (words separated by whitespace). */
int strutils_word_count(const char *str);

/* Converts str to uppercase in-place.  Returns str. */
char *strutils_to_upper(char *str);

/* Returns 1 if str is a palindrome (ignoring case), 0 otherwise. */
int strutils_is_palindrome(const char *str);

#endif /* STRUTILS_H */
