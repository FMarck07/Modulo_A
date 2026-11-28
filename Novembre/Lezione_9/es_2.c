#include <stdio.h>
#include <stdlib.h>

typedef struct
{ int numero_conto;
  double saldo;
  int numero_operazioni;
} ContoCorrente; 

/**
 * @brief Eseguire un prelievo da un conto corrente.
 *
 * @param c Puntatore alla struttura ContoCorrente da aggiornare.
 * @param importo Importo da prelevare.
 *
 * @return Restituisce 1 se il prelievo è possibile, 0 altrimenti.
 */

int preleva(ContoCorrente *c, double importo){
    if(c->saldo < importo || importo <= 0) return 0;
    (*c).numero_operazioni++;
    (*c).saldo -= importo;
    return 1;
}

/**
 * @brief Acquisire i dati del conto e dell'importo, quindi eseguire il prelievo.
 *
 * @param argc Numero di argomenti passati attraverso la riga di comando.
 * @param argv Array di stringhe contenente gli argomenti passati attraverso la riga di comando.
 *
 * @return Restituisce 0 al termine normale dell'esecuzione; restituisce un valore diverso in caso di errore.
 */

int main(int argc, char *argv[]) {
    ContoCorrente c;
    double importo;

    printf("Inserisci il numero di conto: ");
    scanf("%d", &c.numero_conto);

    do {
        printf("Inserisci il saldo iniziale: ");
        scanf("%lf", &c.saldo);
    } while (c.saldo < 0);

    c.numero_operazioni = 0; 


    do {
        printf("Inserisci un importo da prelevare: ");
        scanf("%lf", &importo); 
    } while (importo <= 0);

    if(preleva(&c, importo)) printf("Nuovo saldo: %.2lf, numero di operazioni: %d", c.saldo, c.numero_operazioni);
    else printf("Importo troppo alto");
    
    return 0;
}