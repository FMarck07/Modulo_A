#include <stdio.h>
#include <stdlib.h>

/**
 * @brief Calcolare il minimo e il massimo tra tre interi.
 *
 * @param a Primo valore da confrontare.
 * @param b Secondo valore da confrontare.
 * @param c Terzo valore da confrontare.
 * @param min Puntatore nel quale memorizzare il valore minimo.
 * @param max Puntatore nel quale memorizzare il valore massimo.
 *
 * @return La procedura non restituisce alcun valore.
 */

void minmax(int a, int b, int c, int* min, int* max){
    *min = a;
    *max = a;
    if(*min > b) *min = b;
    if(*min > c) *min = c;
    if(*max < b) *max = b;
    if(*max < c) *max = c;
}

/**
 * @brief Leggere tre interi e visualizzarne il minimo e il massimo.
 *
 * @param argc Numero di argomenti passati attraverso la riga di comando.
 * @param argv Array di stringhe contenente gli argomenti passati attraverso la riga di comando.
 *
 * @return Restituisce 0 al termine normale dell'esecuzione; restituisce un valore diverso in caso di errore.
 */

int main(int argc, char *argv[]) {
    int a, b, c, min, max;

    printf("Inserisci il primo numero: ");
    scanf("%d", &a);

    printf("Inserisci il secondo numero: ");
    scanf("%d", &b);

    printf("Inserisci il terzo numero: ");
    scanf("%d", &c);

    minmax(a, b, c, &min, &max);

    printf("Minimo: %d, Massimo: %d\n", min, max);

    return 0;
}