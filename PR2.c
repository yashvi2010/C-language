//que1
#include <stdio.h>

int main() {
    int i =1;
    do {
    printf("%d", i);
    i++;
    } while (i <= 10);
    return 0;
}
//que2// 
#include <stdio.h>

int main() {
    int i;
    for(i = 10; i >= 1; i--) {
        printf("%d ", i);
    }
    return 0;
}
//que4
#include <stdio.h>

int main() {
    int n ,i ;
    int t1 = 0 ,t2 = 1;
    int nextterm;
     
     printf("enter any number: ");
    scanf("%d", &n);
    
    printf("fibonacci series: ");
    
    for(i = 1; i <= n; ++i) {
        if(i == n) {
            printf("%d", t1);
        } else {
            printf("%d, ", t1);
        }
        nextterm = t1+t2;
        t1 = t2;
        t2 = nextterm;
    }
    return 0;
}
que 3
#include <stdio.h>

int main() {
    int n, i = 1;
        printf("enter any number: ");
        scanf("%d", &n);
         do {
            if(i % 2 == 0){
                printf("%d ", i);
            }
            i++;
        } while (i <= n);
        
    return 0;
}
