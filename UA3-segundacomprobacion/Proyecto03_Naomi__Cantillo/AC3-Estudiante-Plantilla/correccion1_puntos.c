#include <stdio.h>
//Un comercio da un punto cada 1000 colones de compra.
//Lee 3 compras, suma los puntos de cada compra y las acumula al final
void sumarPuntos(int *puntos, int compra) {//No tenia puntero, (*puntos).
      *puntos = *puntos + compra / 1000;//Falta añadir puntero (*puntos)
}

int main(void) {
    int puntos = 0, compra, i;
    for (i = 0; i < 3; i++) {
        printf("Compra %d:");
        scanf("%d", &compra); // ERROR:No puede leer o almacenar  // POR QUE: Ausencia del & //&compra
        sumarPuntos(&puntos,compra);//Faltaba & en puntos, &puntos.
    }
    printf("Puntos acumulados:  %d\n", puntos);
    return 0;
}
