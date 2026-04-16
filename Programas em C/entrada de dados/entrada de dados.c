# include <stdio.h>
# include <string.h>

int main () {
int idade;
double salario, altura;
char nome [10];

printf ("Digite seu primeiro nome: ");
scanf ("%s", nome);
printf ("\n");

printf ("Digite a sua idade: ");
scanf ("%d", &idade);
printf ("\n");

printf ("Digite seu salario: ");
scanf ("%lf", &salario);
printf ("\n");

printf ("Digite sua altura: ");
scanf ("%lf", &altura);
printf ("\n");

printf ("Nome = %s\n", nome);
printf ("Idade = %d\n", idade);
printf ("Salario = R$ %.2lf\n", salario);
printf ("Altura = %.2lf metros", altura);



return 0;
}
