//incluindo biblioteca stdio.h
#include <stdio.h>
// incluindo biblioteca math.h para o sqrt (raiz quadrada)
#include <math.h>

int main()
{
    //declarando variaveis
    double a , b , c;
    //printando comando para usuario atribuir valor para as variaveis
    printf("Digite os valores de A , B , C :");
    //atribuindo valor para variaveis
    scanf("%lf%lf%lf",&a, &b, &c);
    //printando as variaveis por estética
    printf("A : %.2lf\n",a);
    printf("B : %.2lf\n",b);
    printf("C : %.2lf\n",c);
    
    //declarando variavel que receberá o valor de delta (b² - 4ac)
    double delta;
    //atribuindo valor de delta
    delta = ((b*b)-(4*a*c));
    //printando valor de delta por estética
    printf("Delta : %.2lf", delta);
    
    //declarando variaveis para as raízes
    double x1, x2;
    //atribuindo a formula de bhaskara para descobrir o valor das raízes
    x1 = ((-b + sqrt(delta)) / (2.0 * a));
    x2 = ((-b - sqrt(delta)) / (2.0 * a));
    
    //verificando se o delta é maior que 0
    if(delta > 0){
        //como o delta é maior que 0 mostrando o valor das raízes
        printf("\nA equação tem duas raízes reais diferentes = %.2lf & %.2lf", x1 , x2);
        
    }
    //verificando se o delta é igual a 0
    if(delta == 0){
        //como o delta é igual a 0 mostrando o valor das raízes (são iguais)
        printf("\nA equação tem duas raízes reais e iguais a =%.2lf",x1);
        
    }
    //verificando se o delta é menor que 0
    if(delta < 0){
        //mostrando que a equação nao tem raízes reais
        printf("A equação não tem raízes reais");
        
    }

    
    
    
    return 0;
}