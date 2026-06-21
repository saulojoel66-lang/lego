/* greeter.c
 * Greeting utilities implementation.
 */

#include "greeter.h"
#include <stdio.h>
#include <string.h>

const char *greeter_default_message(void)
{
    return "Olá, mundo!";
}

int greeter_format(char *buf, size_t size, const char *name)
{
    if (name == NULL)
        return snprintf(buf, size, "%s", greeter_default_message());
    return snprintf(buf, size, "Olá, %s!", name);
}

int greeter_print(const char *name)
{
    char buf[256];
    greeter_format(buf, sizeof(buf), name);
    if (printf("%s\n", buf) < 0)
        return -1;
    return 0;
}
