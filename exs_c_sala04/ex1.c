#include<stdio.h>
#include<stdlib.h>
#include<locale.h>
int main(){
    setlocale(LC_ALL,"portuguese");
    int num;
    char nome[50];
    printf("digite um nome: ");
    fgets(nome, 50, stdin);
    printf("Taque um número: ");
    scanf(" %d",num);
    if(num < 45){
        printf("      .--.              .--.\n");
        printf("     : (\\ \". _......_ .\" /) :\n");
        printf("      '.    `        `    .'\n");
        printf("       /'   _        _   `\\\\\n");
        printf("      /     0}      {0     \\\\\n");
        printf("     |       /      \\\\       |\n");
        printf("     |     /'        `\\\\     |\n");
        printf("      \\\\   | .  .==.  . |   /\n");
        printf("       '._ \\\\.' \\\\__/ './ _.'\n");
        printf("          ``'-.____.-'``\n");
        printf("O nome informado foi: %s\nO numero informado foi: %d", nome,num);
    }else{
        printf("O nome informado foi: %s\nO numero informado foi: %d", nome,num);
    }
    system("pause");
    return 0;
}
