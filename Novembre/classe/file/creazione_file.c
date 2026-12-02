#include <stdio.h>
#include <stdlib.h>
#include "creazione_file.h"

void crea_file(const char *filename) {
    FILE *fp = fopen(filename, "wb");
    if (fp == NULL) {
        perror("Errore creazione file");
        exit(1);
    }

    Dipendente dati_test[] = {
        {"Mario Rossi", 950.0f},     // Verrà aumentato -> 1045.00
        {"Laura Bianchi", 1200.0f},  // Resta invariato -> 1200.00
        {"Luca Verdi", 800.0f},      // Verrà aumentato -> 880.00
        {"Anna Neri", 1000.0f}       // Resta invariato (non è < 1000)
    };

    fwrite(dati_test, sizeof(Dipendente), 4, fp);
    fclose(fp);
    printf("File '%s' creato con successo.\n\n", filename);
}

void stampa_file(const char *filename) {
    FILE *fp = fopen(filename, "rb");
    if (fp == NULL) {
        perror("Errore apertura file");
        exit(1);
    }

    Dipendente d;
    printf("--- Contenuto di %s ---\n", filename);
    while (fread(&d, sizeof(Dipendente), 1, fp) == 1) {
        printf("Nome: %-15s | Stipendio: %.2f EUR\n", d.nome, d.stipendio);
    }
    printf("-----------------------------\n\n");
    fclose(fp);
}
