#include <stdio.h>
int main() {
int i ,n,f =0;
printf("entrer un nombre  :\n");
scanf("%d", &n);
if(n<0){
    printf("erreur");
}else {
    for(  i =1 ; i<=n ; i++){
   f +=i;
   }
    printf("la somme d'un Nombre %d est : %d ", n,f);

}
    return 0;
}