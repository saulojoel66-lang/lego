/* greeter.h
 * Declarations for greeting utilities.
 */

#ifndef GREETER_H
#define GREETER_H

#include <stddef.h>

/* Returns the default greeting string (Portuguese). */
const char *greeter_default_message(void);

/* Writes the greeting into buf (at most size bytes, including '\0').
 * Returns the number of characters that would have been written
 * (excluding '\0'), similar to snprintf semantics.
 * If name is NULL the default greeting is used. */
int greeter_format(char *buf, size_t size, const char *name);

/* Prints the greeting to stdout and returns 0 on success, -1 on error. */
int greeter_print(const char *name);

#endif /* GREETER_H */
