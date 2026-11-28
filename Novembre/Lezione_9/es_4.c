#include <stdio.h>
#include <stdlib.h>
#include <math.h>


/**
 * @brief Calcolare le radici reali di un'equazione di secondo grado.
 *
 * @param a Coefficiente del termine quadratico.
 * @param b Coefficiente del termine lineare.
 * @param c Termine noto dell'equazione.
 * @param rad1 Puntatore nel quale memorizzare la prima radice.
 * @param rad2 Puntatore nel quale memorizzare la seconda radice.
 *
 * @return Restituisce 1 se le radici sono reali, 0 altrimenti.
 */

int radici(float a, float b, float c, float* rad1, float* rad2) {
    
    if (a == 0) return 0;
    float delta = pow(b, 2) - 4*a*c;
    if(delta < 0) return 0;

    else{
        *rad1 = (-b+sqrt(delta)) / (2*a);
        *rad2 = (-b-sqrt(delta)) / (2*a);
    }
    
    return 1;
}

/**
 * @brief Leggere i coefficienti dell'equazione e visualizzare le soluzioni reali.
 *
 * @param argc Numero di argomenti passati attraverso la riga di comando.
 * @param argv Array di stringhe contenente gli argomenti passati attraverso la riga di comando.
 *
 * @return Restituisce 0 al termine normale dell'esecuzione; restituisce un valore diverso in caso di errore.
 */

int main(int argc, char *argv[]) {
    float a, b, c, rad1, rad2;
    do{
        printf("Inserisci il coefficiente a: ");
        scanf("%f", &a);
    }while(a == 0);
    

    printf("Inserisci il coefficiente b: ");
    scanf("%f", &b);

    printf("Inserisci il coefficiente c: ");
    scanf("%f", &c);

    if (radici(a, b, c, &rad1, &rad2)) {
        printf("Soluzioni reali: x1 = %.2f, x2 = %.2f\n", rad1, rad2);
    } else {
        printf("Nessuna soluzione reale.\n");
    }

    return 0;
}