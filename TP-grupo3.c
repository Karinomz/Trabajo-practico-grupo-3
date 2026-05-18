#include<stdio.h>
#include<string.h>

int main(){
	char nombre[30],apellido[30],nombreMejor[30];
	char rta[6],materia[10];
	int legajo,asistencia;
	float notas,notaL,notaH,notaG,notaB,notaF,notaI;
	// Acumuladores - Contadores - Banderas

    // L=literatura, H=historia, G=geografía, B=biología, F=física, I=ingles
	int contAsisL=0,contAsisH=0,contAsisG=0,contAsisB=0,contAsisF=0,contAsisI=0;
	int bandera=0,cuotaMin=0,montoTotalmenoscien=0;

    printf("Desea cargar datos de alumnos?");
	scanf(" %s",rta);
	printf("Su respuesta fue %s \n",rta);
	
	
	while(strcmp(rta,"fin")!=0){
        printf("Desea cargar datos de alumnos?");
	    scanf(" %s",rta);
	    printf("Su respuesta fue %s \n",rta);

    }

    printf(" --  CERRANDO PROGRAMA  -- \n");


}