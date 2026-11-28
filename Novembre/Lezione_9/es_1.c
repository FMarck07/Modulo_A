#include <stdio.h>
#include <stdlib.h>

/**
 * @brief Convertire un intervallo espresso in millisecondi in minuti, secondi e millisecondi.
 *
 * @param millisec Tempo totale espresso in millisecondi.
 * @param min Puntatore nel quale memorizzare i minuti.
 * @param sec Puntatore nel quale memorizzare i secondi.
 * @param msec Puntatore nel quale memorizzare i millisecondi residui.
 *
 * @return La procedura non restituisce alcun valore.
 */

void fromMillisec(int millisec, int *min, int *sec, int *msec){
    *min = millisec / 60000;
    
    int resto = millsec % 60000;

    *sec = resto / 1000;
    
    *msec = resto % 1000;

}

/**
 * @brief Leggere un valore in millisecondi e visualizzarne la conversione.
 *
 * @param argc Numero di argomenti passati attraverso la riga di comando.
 * @param argv Array di stringhe contenente gli argomenti passati attraverso la riga di comando.
 *
 * @return Restituisce 0 al termine normale dell'esecuzione; restituisce un valore diverso in caso di errore.
 */

int main(int argc, char *argv[]){
    int millisec, min, sec, msec;
    do{
        printf("Inserire il numero di millisecondi: ");
        scanf("%d", &millisec);
    }(millisec < 0);
    
    fromMillisec(int millisec, int &min, int &sec, int *&msec);
    
}