// Online C compiler to run C program online
#include <stdio.h>

int main() {
int i ,n,f=1;

printf("entrer un nombre positif :\n");
scanf("%d", &n);

if(n<0){
    printf("erreur");
}else {
    for(  i =1 ; i<=n ; i++){
   f *=i;
   
}
}

 printf("Factorielle d un Nombre %d est : %d ", n,f);
    return 0;
}
