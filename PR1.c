// que 1
#include <stdio.h>

int main() {
    float celsius,fahrenheit ;
    printf("enter temperature in celsius");
    scanf("%f" , &celsius);
    fahrenheit = (9.0/5.0) * celsius + 32 ;
    printf("temperature in fahrenheit: %.2f\n" ,fahrenheit);
    return 0;
    
}
// que 2
// Online C compiler to run C program online
#include <stdio.h>

int main() {
    int  bs, hra,da,ta;
    printf("enter the basesalery: ");
    scanf("%d", &bs);
    
    printf("enter the hra percentage: ");
    scanf("%d", &hra);
    
    printf ("enter the da percentage: ");
    scanf("%d", &da);
    
    printf("enter the ta percentage: ");
    scanf("%d", &ta);
    
    bs=bs+(bs*hra/100)+(bs*da/100)+(bs*ta/100);
    printf("gross salary: %d\n",bs);
    return 0;
}
//que3
#include <stdio.h>

int main() {
    int angle1, angle2,angle3;
    printf("enter the first angle: ");
    scanf("%d",&angle1);
    
    printf("enter the second angle: ");
    scanf("%d",&angle2) ;
    
    angle2=180 -(angle1+angle2);
    printf("third angle=%d",angle2);
    return 0;
}
