// biblioteca.c - AC3 parte 2: prestamo de libros (PLANTILLA DE INICIO)
/* ENUNCIADO: (La biblioteca de un colegio,necesita un sistema para el prestamo de sus libros,puede registrar hasta 5 libros: de cada libro se debe guardar, el codigo, el titulo,los ejemplares disponibles, su estado (activo o de baja)).*/
// QUE SE LOGRA: (Mostrar un menu que se repite hasta elegir 0.)
// COMO SE LOGRA: (Con constantes,arreglos paralelos,do-while, switch.)
/* RESULTADO ESPERADO: (Los 3 libros iniciales; libros activos: 3.
 El código 102 ya existe.
 Pide de nuevo los ejemplares; libro incluido (4 de 5). 
 Disponibles 1, luego 0; la tercera vez: no hay ejemplares 
disponibles.
Libro Quijote dado de baja. No existe un libro activo con el código 101.103 Cocori: 4 disponibles.Pide de nuevo la opción 
muestra 102 (0), 103 (4) y 104 (2), libros activos: 3. )*/


// COMO USAR ESTA PLANTILLA:
//   - main, el menu y leerEntero ya estan hechos: NO necesita cambiarlos.
//   - Usted programa el CUERPO de las 5 funciones marcadas con TAREA, en el
//     orden de los numeros, siguiendo los PASOS de cada una.
//   - Compile despues de cada funcion. Al inicio aparecen advertencias
//     "unused parameter": desaparecen al completar las funciones.
//   - Agregue sus comentarios (que hace, como y para que).

#include <stdio.h>
#include <string.h>

#define MAX_LIBROS 5    // espacios para libros
#define TAM_TITULO 20   // 19 letras + el '\0'
#define COD_MIN 100     // codigo minimo
#define COD_MAX 999     // codigo maximo
#define EJEM_MAX 20     // ejemplares maximos al incluir

// Prototipos: ya estan escritos. Fijese en los que llevan * (punteros).
int leerEntero(const char mensaje[], int minimo, int maximo);
int buscarCodigo(const int cod[], const int activo[], int n, int codigo);
void incluir(int cod[], char tit[][TAM_TITULO], int disp[], int activo[],
             int *n, int codigo, const char titulo[], int ejemplares);
void consultar(const int cod[], const char tit[][TAM_TITULO],
               const int disp[], const int activo[], int n);
int prestar(int *disponibles);
void darDeBaja(int *activo);

int main(void) {
    int cod[MAX_LIBROS] = {101, 102, 103};
    char tit[MAX_LIBROS][TAM_TITULO] = {"Quijote", "Principito", "Cocori"};
    int disp[MAX_LIBROS] = {3, 2, 4};
    int activo[MAX_LIBROS] = {1, 1, 1};   // 1 activo, 0 dado de baja
    int n = 3;                            // espacios usados
    int opcion, codigo, pos, ejemplares;
    char titulo[TAM_TITULO];

    do {
        printf("\n=== Biblioteca escolar ===\n");
        printf("1 Incluir  2 Consultar  3 Prestar  4 Dar de baja\n");
        printf("5 Buscar  0 Salir\n");
        opcion = leerEntero("Opcion", 0, 5);
        // Las opciones 3, 4 y 5 necesitan un libro: se busca una sola vez.
        if (opcion >= 3) {
            codigo = leerEntero("Codigo", COD_MIN, COD_MAX);
            pos = buscarCodigo(cod, activo, n, codigo);
            if (pos == -1) {
                printf("No existe un libro activo con el codigo %d\n",
                       codigo);
                continue;
            }
        }
        switch (opcion) {
            case 1:
                if (n == MAX_LIBROS) {
                    printf("No hay espacio para mas libros\n");
                    break;
                }
                codigo = leerEntero("Codigo", COD_MIN, COD_MAX);
                if (buscarCodigo(cod, activo, n, codigo) != -1) {
                    printf("El codigo %d ya existe\n", codigo);
                    break;
                }
                printf("Titulo (una palabra): ");
                scanf("%19s", titulo);
                ejemplares = leerEntero("Ejemplares", 1, EJEM_MAX);
                // &n: se envia la DIRECCION de n para que incluir la aumente
                incluir(cod, tit, disp, activo, &n, codigo, titulo,
                        ejemplares);
                printf("Libro incluido (%d de %d)\n", n, MAX_LIBROS);
                break;
            case 2:
                consultar(cod, tit, disp, activo, n);
                break;
            case 3:
                // &disp[pos]: la DIRECCION de los disponibles de ese libro
                if (prestar(&disp[pos]))
                    printf("Prestado. Disponibles de %s: %d\n", tit[pos],
                           disp[pos]);
                else
                    printf("No hay ejemplares disponibles de %s\n",
                           tit[pos]);
                break;
            case 4:
                // &activo[pos]: la DIRECCION del estado de ese libro
                darDeBaja(&activo[pos]);
                printf("Libro %s dado de baja\n", tit[pos]);
                break;
            case 5:
                printf("%d %s: %d disponibles\n", cod[pos], tit[pos],
                       disp[pos]);
                break;
            default:
                printf("Hasta luego\n");
        }
    } while (opcion != 0);
    return 0;
}

// Ya esta hecha: pide un entero y lo repite si esta fuera de rango.
int leerEntero(const char mensaje[], int minimo, int maximo) {
    int valor;
    do {
        printf("%s (%d a %d): ", mensaje, minimo, maximo);
        scanf("%d", &valor);
    } while (valor < minimo || valor > maximo);
    return valor;
}


int buscarCodigo(const int cod[], const int activo[], int n, int codigo){
int i;

//For: (n = los libros que se encuentran activos)
for (i = 0; i < n; i++)
{   

//Si cod[i] = codigo, y activo = 1.
    if (cod[i] == codigo && activo[i] == 1)
    {
        return i;
    }
}
//Sino retorna -1 en caso de que no se encuentre.
  return -1;  
}
//retorna i indicando que el libro se encuentra, de lo contrario retorna -1 indicando que el libro no se encuentra.
/*Que hace:Buscar los libros activos por codigo, Como: retornando i si se encuentra el libro o retornando -1 si no se encuentra. y para que*/


void incluir(int cod[], char tit[][TAM_TITULO], int disp[], int activo[],
             int *n, int codigo, const char titulo[], int ejemplares) {
 //Guardar codigo.
 cod[*n] = codigo;
 //Guardar titulo.
 strcpy(tit[*n], titulo);
 //Guarda los ejemplares en el arreglo disp[*n].
 disp[*n] = ejemplares;
 //Guarda como activo
 activo[*n] = 1;
 //Aumenta la cantidad de ejemplares.
 (*n)++;
}

/*Que hace:Guarda un libro nuevo en la primera posicion libre (despues de las 3 posiciones que usamos al inicio) aumenta la cantidad registrada y para que: incluir libros*/

void consultar(const int cod[], const char tit[][TAM_TITULO],
               const int disp[], const int activo[], int n) {
    int i, activos = 0;
    //Encabezado de tabla.
    printf("\n%-10s %-20s %s\n", "CODIGO", "TITULO", "DISPONIBLES");
    //n = cantidad de libros incluidos anteriormente.
    for (i = 0; i < n; i++)
    {
    //Si activo = 1, imprimir codigo, titulo, ejemplares disponibles.
        if (activo[i] == 1)
        {
            //Imprime codigo, titulo, disponibles.
            printf("%-10d %-20s %d\n", cod[i], tit[i], disp[i]);
            //Aumenta los libros activos.
            activos++;
        }
    }
    //Al final se imprimen los libros activos.
    printf("Libros activos: %d\n",activos);
}
/*Que hace:Muestra los libros activos guardados en una tabla y su cantidad, Como: Entran los libros activos al for,si corresponde un libro activo escribir el codigo, titulo, disponibles, al final de cuenta con un contador. y para que: Imprime una tabla con los libros activos con su codigo, titulo, ejemplares disponibles.*/

//Encuentra los libros disponibles.
int prestar(int *disponibles) {
    if (*disponibles == 0)
    {
    //No lo encontro si retorna 0.
        return 0;
    }
    else{
        (*disponibles)--;
    //Lo encontro si retorna 1.
        return 1;
    }
}
/*Que hace:Prestar un ejemplar si no hay disponibles, Como: retorna 0 si no se presto, y retorna 1 si pudo prestarlo al restarlo. para que: Prestar un ejemplar o sacarlo de momento del sistema.*/


void darDeBaja(int *activo) {
    //activo = 0 significa que no esta esta el libro activo.
    *activo = 0;
    /*Que hace:Da de baja un libro. Como:su estado activo = 1, al ponerlo en 0 es inactivo y para que: Eliminar un libro*/
}
