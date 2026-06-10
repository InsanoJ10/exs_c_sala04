#include<stdio.h>
#include<stdlib.h>
#include<locale.h>
int main(){
    setlocale(LC_ALL,"portuguese");

    int i,number;
    printf("Taque um numero na tabuada");
    scanf("%d", &number);
    printf("/n T A B U A D A, pai de santo");
    printf("\n================");

    for(i = 0; i<=0;i++){
        printf("\n %d X %2d = %4d", number, i, (number * i));
    }


    printf("\n================\n\n\n");

    
    system("pause");
    return 0;
}
