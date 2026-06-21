/* arquivo.c
 * Arquivo C adicionado automaticamente pelo GitHub Copilot.
 * Imprime "Olá, mundo!" e retorna 0.
 */

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    if (printf("Olá, mundo!\n") < 0) {
        perror("printf");
        return EXIT_FAILURE;
    }

    if (fflush(stdout) != 0) {
        perror("fflush");
        return EXIT_FAILURE;
    }

    return EXIT_SUCCESS;
}
