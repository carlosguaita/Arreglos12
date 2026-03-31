#include <stdio.h>

int main (int argc, char *argv[]) {

    float a1[3];
    float a2[3];
    float prom[2]={0.0};

    printf("Ingrese las calificaciones del alumno 1: \n");
    printf("Nota 1: ");
    scanf("%f",&a1[0]);
    printf("Nota 2: ");
    scanf("%f",&a1[1]);
    printf("Nota 3: ");
    scanf("%f",&a1[2]);

    
    printf("Ingrese las calificaciones del alumno 2: \n");
    printf("Nota 1: ");
    scanf("%f",&a2[0]);
    printf("Nota 2: ");
    scanf("%f",&a2[1]);
    printf("Nota 3: ");
    scanf("%f",&a2[2]);

    for (int i = 0; i < 3; i++)
    {
        prom[0]+=a1[i];
        prom[1]+=a2[i];
    }
    prom[0]/=3;
    prom[1]/=3;

    printf("El promedio del estudiante 1 es: %.2f\n",prom[0]);
    printf("El promedio del estudiante 2 es: %.2f\n",prom[1]);



    return 0;
}