#include <stdio.h>
int main() {
int i ,n,f=0;
printf("entrer un nombre  :\n");
scanf("%d", &n);
   printf("les impair est :\n ");

    for(  i =0 ; i<=n ; i++){
        f += (i%2)+1;
   printf("les impair de nombre %d est :%d \n ",n,f );

}

    return 0;
}
