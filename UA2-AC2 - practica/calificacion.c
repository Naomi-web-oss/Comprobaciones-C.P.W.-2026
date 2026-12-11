

//Programa corregido completo
    //AC2_P2_Calificaciones.c - Validacion de calificaciones estudiantiles.
  #include <stdio.h>
  #include <string.h>                 // CORRECCION: necesaria para strcspn y strcpy
  #define N 3
   int main(void){
      char nombre[40];                  // CORRECCION: el nombre es una cadena
      char condicion[15];               // CORRECCION: la condicion se guarda en una cadena
      double notas[N];                  // CORRECCION: las notas se LEEN, no se escriben fijas
      double suma = 0, mayor, promedio;
      int i;
   
      printf("=== Calificaciones del estudiante === \n");
      printf("Nombre del estudiante: ");
     fgets(nombre, sizeof(nombre), stdin);       // CORRECCION: fgets lee nombre y apellido
     nombre[strcspn(nombre, "\n")] = '\0';////
   
      for (i = 0; i < N; i++) {         // CORRECCION: un solo bloque que se repite 3 veces
        do {
          printf("Calificacion %d (0 a 100): ", i + 1);
          scanf("%lf", &notas[i]);
        if (notas[i] < 0 || notas[i] > 100) {
          printf("Invalido\n");
          }
       } while (notas[i] < 0 || notas[i] > 100);  // repite mientras este fuera de rango
      suma += notas[i];
     }
   
     promedio = suma / N;              // CORRECCION: (n1 + n2 + n3) / 3, no n1 + n2 + n3 / 3
     mayor = notas[0];
      for (i = 1; i < N; i++) {
      if (notas[i] > mayor) {
         mayor = notas[i];
       }
     }
     if (promedio >= 70) {             // CORRECCION: sin do-while; solo se decide una vez
       strcpy(condicion, "APROBADO");
     } else if (promedio >= 60) {
       strcpy(condicion, "EN RIESGO");
    } else {
      strcpy(condicion, "NO APROBADO");
     }
  
     printf("------- Resultado -------\n");
     printf("Estudiante: %s\n", nombre);
     for (i = 0; i < N; i++) {
      printf("Calificacion %d: %.1f\n", i + 1, notas[i]);
     }
      printf("Promedio: %.2f\n", promedio);
      printf("Nota mas alta: %.1f\n", mayor); 
      printf("Condicion: %s\n", condicion);
     return 0;
   }
''