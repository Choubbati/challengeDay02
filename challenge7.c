#include <stdio.h>

int main() {
    int n, rest;
    
    printf("Entrer un nombre : ");
    scanf("%d", &n);

while(n!=0){
    rest = n%10;
    printf("%d", rest);
    n = n/10;
}

    return 0;
}