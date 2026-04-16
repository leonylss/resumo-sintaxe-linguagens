# include <stdio.h>
# include <string.h>

void limpar_entrada() {
char c;
while ((c = getchar()) != '\n' && c != EOF) {}
}

int main () {
char nome1 [50];
char nome2 [50];
int idade1, idade2;

printf ("Digite a idade da primeira pessoa: ");
scanf ("%d", &idade1);
printf("Digite o nome da primeira pessoa: ");
limpar_entrada();
fgets (nome1, 50, stdin);
strtok (nome1, "\n");

printf ("Digite a idade da segunda pessoa: ");
scanf ("%d", &idade2);
printf("Digite o nome da segunda pessoa: ");
limpar_entrada();
fgets (nome2, 50, stdin);
strtok (nome2, "\n");


printf ("IDADE PRIMEIRA PESSOA = %d\n", idade1);
printf ("NOME PRIMEIRA PESSOA = %s\n", nome1);

printf ("IDADE SEGUNDA PESSOA = %d\n", idade2);
printf ("NOME SEGUNDA PESSOA = %s\n", nome2);

return 0;
}
