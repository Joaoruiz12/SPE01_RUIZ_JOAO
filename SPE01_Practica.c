#include <stdio.h>
#include <stdlib.h>
#include <signal.h>
#include <unistd.h>

volatile sig_atomic_t tiempo = 0;

void mi_manejador(int s) {
    (void)s;
    if (tiempo > 0) {
        printf("Faltan %d segundos...\n", (int)tiempo);
        fflush(stdout);
        tiempo--;
        alarm(1);
    } else {
        printf("BOOM\n");
        fflush(stdout);
        exit(0);
    }
}

int main(int argc, char *argv[]) {
    if (argc != 2) {
        fprintf(stderr, "Uso: %s <segundos>\n", argv[0]);
        return 1;
    }

    int valor = atoi(argv[1]);
    if (valor < 0) {
        fprintf(stderr, "Error: el tiempo debe ser un entero mayor o igual a 0.\n");
        return 1;
    }

    tiempo = (sig_atomic_t)valor;

    if (signal(SIGALRM, mi_manejador) == SIG_ERR) {
        perror("Error al registrar el manejador de SIGALRM");
        return 1;
    }

    alarm(1);

    while (1) {
        pause();
    }

    return 0;
}
