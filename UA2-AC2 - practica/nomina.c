//AC2_P1_Nomina.c · líneas con error (número de línea del archivo entregado)
//Programa corregido completo
    //AC2_P1_Nomina.c - Una empresa de consultoria necesita calcular el salario neto de sus empleados.
   #include <stdio.h>
    #include <string.h>
    int main(void){
    char nombre[20];                    // CORRECCION: el nombre es texto (char), no int
    double salariobruto, salarioneto;   // salario digitado y salario final
    double caja, iess, renta;           // CORRECCION: variables para cada monto
    const double CAJA = 0.095;          // CORRECCION: 9.5 % se escribe 0.095
    const double IESS = 0.025;          // 2.5 %
    const double IMPUESTO_SOBRE_RENTA = 0.10;   // 10 %
   
    printf("=== Calculo de nomina ===\n");
    do {                                // CORRECCION: valida que el nombre no quede vacio
        printf("Nombre del empleado: ");
        fgets(nombre, sizeof(nombre), stdin);
        nombre[strcspn(nombre, "\n")] = '\0';   // quita el Enter
        if (strlen(nombre) == 0) {
            printf("El nombre no puede quedar vacio\n");
        }
    } while (strlen(nombre) == 0);
   
    do {                                // CORRECCION: pide el dato y repite si es invalido
       printf("Salario bruto: ");
        scanf("%lf", &salariobruto);    // un solo nombre de variable en todo el programa
        if (salariobruto <= 0) {
          printf("Invalido: debe ser mayor que 0\n");
       }
   } while (salariobruto <= 0);        // CORRECCION: repite mientras sea INVALIDO
    
    caja = salariobruto * CAJA;         // CORRECCION: monto = salario x tasa
    iess = salariobruto * IESS;
    if (salariobruto > 800) {           // CORRECCION: if y else con sus llaves
       renta = salariobruto * IMPUESTO_SOBRE_RENTA;
   } else {
       renta = 0;
    }
    salarioneto = salariobruto - caja - iess - renta;
   
    printf("------- Comprobante de pago -------\n");
    printf("Empleado: %s\n", nombre);   // CORRECCION: %s para una cadena
    printf("Salario bruto: %.2f\n", salariobruto);
    printf("Descuento CAJA (9.5%%): %.2f\n", caja);
    printf("Descuento IESS (2.5%%): %.2f\n", iess);
    printf("Impuesto renta (10%%): %.2f\n", renta);
    printf("Salario neto: %.2f\n", salarioneto);
    return 0;
 }
