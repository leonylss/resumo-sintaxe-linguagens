# include <stdio.h>
# include <string.h>

void limpar_entrada() {
char c;
while ((c = getchar()) != '\n' && c != EOF) {}
}

int main () {
char nome [50];
int idade;

printf ("Digite sua idade: ");
scanf ("%d", &idade);
printf("Digite seu nome: ");
limpar_entrada();
fgets (nome, 50, stdin);
printf ("IDADE = %d\n", idade);
printf ("NOME = %s\n", nome);
return 0;
}
