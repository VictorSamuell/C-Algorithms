/******************************************************************************

IMC - Índice de Massa Corporal

*******************************************************************************/
#include <stdio.h>

int main()
{
    float peso , altura, IMC;
    printf("Digite a sua altura (Metros) : ");
    scanf("%f",&altura);
    printf("Digite o seu peso (Kg) : ");
    scanf("%f",&peso);
    
    IMC = (peso / (altura*altura));
    
    if(IMC < 18.5){
        printf("Magreza");
    } 
    else if(IMC > 18.5 && IMC < 24.5){
        printf("Normal");
    }
    else if(IMC > 25.0 && IMC < 29.9){
        printf("Sobrepeso");
    }
    else if(IMC > 30.0 && IMC < 39.9){
        printf("Obesidade");
    }
    else if(IMC > 40){
        printf("Obesidade Grave");
    }
    

    return 0;
}