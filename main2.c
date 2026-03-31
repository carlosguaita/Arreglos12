#include <stdio.h>
#define NUM_ESTUDIANTE 2
#define NUM_NOTAS 3

int main (int argc, char *argv[]) {
    float a[NUM_NOTAS][NUM_ESTUDIANTE];
    float prom[NUM_ESTUDIANTE]={0.0};
    
    for (int i = 0; i < NUM_ESTUDIANTE; i++)
    {
        printf("Ingrese las calificaciones del alumno %d: \n",i+1);
        for (int j = 0; j < NUM_NOTAS; j++)
        {
            printf("Nota %d: ",j+1);
            scanf("%f",&a[j][i]);
        }
    }


    for (int i = 0; i < NUM_NOTAS; i++)
    {
        for (int j = 0; j < NUM_ESTUDIANTE; j++)
        {
            prom[j]+=a[i][j];
        }
    }

    for (int i = 0; i < NUM_ESTUDIANTE; i++)
    {
        prom[i]/=NUM_NOTAS;
        printf("El promedio del alumno %d es: %f\n",i+1,prom[i]);
    }

    return 0;
}