/******************************************************************************

Equação Segundo Grau com if e elses e else ifs.

*******************************************************************************/

#include <stdio.h>
#include <math.h>

int main()
{
    
    double a , b , c;
    printf("Digite os valores de A , B , C :");
    scanf("%lf%lf%lf",&a, &b, &c);
    printf("A : %.2lf\n",a);
    printf("B : %.2lf\n",b);
    printf("C : %.2lf\n",c);

    double delta;
    delta = ((b*b)-(4*a*c));
    printf("Delta : %.2lf\n", delta);
    
    double x1, x2;
    x1 = ((-b + sqrt(delta)) / (2.0 * a));
    x2 = ((-b - sqrt(delta)) / (2.0 * a));
    
    if(delta > 0){
        
        printf("\nA equação tem duas raízes reais diferentes = %.2lf & %.2lf", x1 , x2);
        
    }
    
    else if(delta == 0){
        
        printf("\nA equação tem duas raízes reais e iguais a = %.2lf",x1);
        
    }
    
    else {
        
        printf("A equação não tem raízes reais");
        
    }
    
    

    
    
    return 0;
}