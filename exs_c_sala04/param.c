#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int soma(int p_n1, int p_n2){
    return p_n1 + p_n2;
}


int main(){
    setlocale(LC_ALL,"portuguese");
    
    int n1,n2,resp;
    printf("Mete o n1: ");
    scanf(" %d", &n1);
    printf("Mete o n2: ");
    scanf(" %d", &n2);
    resp = soma(n1,n2);
    printf("resultado da soma entre %d + %d = %d\n", n1,n2,resp);

    system("pause");
    return 0;
}
