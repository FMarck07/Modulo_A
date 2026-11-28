#include <stdio.h>
#include <stdlib.h>
#include <math.h>

/**
 * @brief Convertire coordinate cartesiane in coordinate polari.
 *
 * @param x Coordinata cartesiana sull'asse orizzontale.
 * @param y Coordinata cartesiana sull'asse verticale.
 * @param r Puntatore nel quale memorizzare il raggio.
 * @param theta Puntatore nel quale memorizzare l'angolo in radianti.
 *
 * @return La procedura non restituisce alcun valore.
 */

void polar(float x, float y, float *r, float *theta) {
    *r = sqrtf(x * x + y * y);

    if (x > 0) {
        *theta = atanf(y / x);
    } else if (x < 0 && y >= 0) {
        *theta = atanf(y / x) + M_PI;
    } else if (x < 0 && y < 0) {
        *theta = atanf(y / x) - M_PI;
    } else if (x == 0 && y > 0) {
        *theta = M_PI / 2.0f;
    } else if (x == 0 && y < 0) {
        *theta = -M_PI / 2.0f;
    } else {
        *theta = 0.0f;
    }
}