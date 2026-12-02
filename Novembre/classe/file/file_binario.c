#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "creazione_file.h"


int main(int argc, char *argv[]) {

    const char *nome_file = "file.bin";
    int n;

   
    crea_file(nome_file);

    stampa_file(nome_file);

    FILE *fp = fopen("file.bin", "rb");
    Dipendente vettore[100];

    if (fp == NULL) {
        perror("Errore nell'apertura del file in lettura");
        exit(1);
    }
    n = fread(vettore, sizeof(Dipendente), 100, fp);
    for(int i = 0; i < n; i++){
        if(vettore[i].stipendio < 1000.0f){
            vettore[i].stipendio *= 1.10f;
        }
    }
    fclose(fp);
    fp = fopen("file.bin", "wb");
    if (fp == NULL) {
        perror("Errore nell'apertura del file in scrittura");
        return 1;
    }
    fwrite(vettore, sizeof(Dipendente), n, fp);
    fclose(fp);
    printf("Dopo l'aumento del 10%%:\n");
    stampa_file(nome_file); 

}