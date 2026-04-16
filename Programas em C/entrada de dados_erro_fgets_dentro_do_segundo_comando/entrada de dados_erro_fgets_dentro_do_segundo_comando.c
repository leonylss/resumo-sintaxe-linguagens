# include <stdio.h>
# include <string.h>

int main () {
char nome [50];
int idade;

printf ("Digite sua idade: ");
scanf ("%d\n", &idade);
printf("Digite seu nome: ");
fgets (nome, 50, stdin);
printf ("NOME = %s\n", nome);
return 0;
}
