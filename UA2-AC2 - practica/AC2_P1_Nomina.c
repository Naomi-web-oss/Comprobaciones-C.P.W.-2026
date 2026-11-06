//ACS_P1_Nomina.c - Una empresa de consultoría necesita calcular el salario neto de sus empleados.
#include <stdio.h>//Librería <stdio.h>.
#include <string.h>//Librería <string.h>.
int main(void){//Función principal - int main.
char nombre[20];
double salarioBruto, salarioNeto, caja, iess, renta ;
const double CAJA = 0.095;
const double IESS = 0.025;
const double IMPUESTO_SOBRE_RENTA = 0.10;

printf("=== Calculo de nomina ===\n");
printf("Nombre del empleado: ");
fgets(nombre, sizeof(nombre), stdin);//fgets pertime digitar un nombre completo con espacios, sizeof funciona como una medida de seguridad,stdin indica que se van a ingresar caracteres.
nombre [strcspn (nombre, "\n")] = '\0';//Saltar el Enter.


  do 
{
if (salarioBruto > 0){
    printf("Salario bruto: ");
    scanf(" %lf",&salarioBruto);
}
else {
    printf("Inválido ");
    printf("Salario bruto: ");
    scanf(" %lf", &salarioBruto);
}
} while (salarioBruto > 0);



 caja = salarioBruto * CAJA;
 iess = salarioBruto * IESS;


if (salarioBruto > 800){
   renta = salarioBruto * IMPUESTO_SOBRE_RENTA;
}
else{

}

salarioNeto = salarioBruto - CAJA - IESS - IMPUESTO_SOBRE_RENTA;

system ("pause");

printf(" ------- Comprobante de pago ------- \n");
printf("Empleado: %s\n", nombre);
printf("Salario bruto: %.2f\n", salarioBruto);
printf("Descuento CAJA (9.5%%): %.2f\n", CAJA);
printf("Descuento IESS (2.5%%): %.2f\n", IESS);
printf("Impuesto renta (10%%): %.2f\n",IMPUESTO_SOBRE_RENTA);
printf("Salario neto: %.2f\n", salarioNeto);

return 0;
}