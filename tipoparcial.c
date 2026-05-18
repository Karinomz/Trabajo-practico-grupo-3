#include<stdio.h>
#include<string.h>

float eleccion (float valor){

    if(valor<=3500){
        printf("SEGURO BASICO\n");
    }else if (valor>3500 && valor<=8000){
        printf("SEGURO ESTANDAR\n");
    }else if (valor>8000){
        printf("SEGURO PREMIUM\n");
    }
    
    return valor;
}

int main(){
    //--Datos por teclado----------------------
    int tipo,edad;
    float valor,tipoyseguro,valorAuto;
    //Acumuladores-Contadores-Banderas
    int bandera=0,valorMax=0,tipoMaximo=0;
    int contAuto=0,contMoto=0,contCamionetas=0,contCamion=0;
    int acumEdadC,acummas35=0;
    //----ingresos por teclado----

    //Tipo de seguro
    printf("Ingrese tipo de vehiculo\n");
    printf("1.- Si es auto.\n");
    printf("2.- Si es moto.\n");
    printf("3.- Si es camioneta\n");
    printf("4.- Si es camion\n");
    scanf(" %d", &tipo);

    while (tipo!=0){
    
        while (tipo<0 || tipo>4) {
            printf("************************************\n");
            printf("ERROR---Ingrese numero correcto");
            printf("\n************************************\n");

            printf("Ingrese tipo de vehiculo\n");
            printf("1.- Si es auto.\n");
            printf("2.- Si es moto.\n");
            printf("3.- Si es camioneta\n");
            printf("4.- Si es camion\n");
            scanf(" %d", &tipo);
            
        }

        printf("Haz seleccionado %d\n ",tipo);

        switch (tipo){

            case 1:
                printf("El tipo de vehiculo es auto\n");
                contAuto=contAuto+1;
            break;
                
            case 2:
                printf("El tipo de vehiculo es moto\n");
                contMoto=contMoto+1;
            break;
                
            case 3:
                printf("El tipo de vehiculo es camioneta\n");
                contCamionetas=contCamionetas+1;
            break;

            case 4:
                printf("El tipo de vehiculo es camion\n");
                contCamion=contCamion+1;
            break;
        }


        //edad
        printf("Ingrese su edad: ");
        scanf(" %d",&edad);
        while (edad<18 || edad>100){
            printf("************************************\n");
            printf("ERROR---Ingrese edad correcta");
            printf("\n************************************\n");
            printf("Ingrese su edad: ");
            scanf(" %d",&edad);
        }

        printf("Tu edad es %d\n",edad);

        // acumulador de edad camion
        if (tipo==4)
        {
            acumEdadC=acumEdadC+edad;
        }
        

        // Valor del seguro
        printf("Ingresar el valor del seguro contratado \n");
        scanf(" %f",&valor);

        while (valor<=0)
        {   
            printf("************************************\n");
            printf("ERROR---Ingrese un valor correcto");
            printf("\n************************************\n");
            printf("Ingresar el valor del seguro contratado \n");
            scanf(" %f",&valor); 
        }

        tipoyseguro=eleccion(valor);



        if (bandera==0){
            valorMax=valor;
            tipoMaximo=tipo;
            bandera=1;
        }else if (valor>valorMax){
            valorMax=valor;
            tipoMaximo=tipo;
        }
        
        

        if (edad>35 && tipo==1)
        {
            acummas35=acummas35+valor;
        }
        
    
    }
    
    printf("------------------------------------\n");
    printf("--FIN DE LAS VENTAS--");
    printf("\n------------------------------------\n");


    return 0;
}