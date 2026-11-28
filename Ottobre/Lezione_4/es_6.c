#include <stdio.h>
#include <stdlib.h>
#include <math.h>


/**
 * @brief Creare un programma C che richieda all’utente di inserire un numero N e stampi a schermo una piramide, rivolta verso l’alto, composta da caratteri di asterisco (*) di altezza pari ad N righe. La base della piramide deve essere composta da 2N+1 asterischi (per assicurare che la lunghezza sia dispari, in modo che la punta sia esattamente centrata). SUGGERIMENTO: Ad ogni riga della piramide, per centrare la punta verso l’alto, devono essere stampati esattamente 2 asterischi in più rispetto alla rig
 *
 * @param argc Numero di argomenti passati attraverso la riga di comando.
 * @param argv Array di stringhe contenente gli argomenti passati attraverso la riga di comando.
 *
 * @return Restituisce 0 al termine normale dell'esecuzione; restituisce un valore diverso in caso di errore.
 */

int main(int argc, char *argv[]){
    int n;
    do{
        printf("Inserire N: ");
        scanf("%d", &n);
    }while(n <= 0);

    for (int i = 0; i < n; i++) {
        for (int s = 0; s < n-i-1; s++) {
            printf(" ");
        }

        for (int a = 0; a < (i*2+1); a++) {
            printf("*");
        }

        printf("\n");
    }
    
    

    return 0;
}