#include <stdio.h>
#include <string.h>

int main () {
printf ("Boa noite");
printf ("Bom dia\n");
printf ("\n");

printf ("Boa noite\n");
printf ("Bom dia\n");
printf ("\n");

int x, y;
double altura;

x = 10;
y = 20;
altura = 1.7812;
printf ("%i\n",x);
printf ("%i\n",y);
printf ("%.2lf\n",altura);
printf("\n");

int idade;
double salario;
char nome[50];
char sexo;

idade = 32;
salario = 4560.9;
strcpy(nome,"Maria Silva");
sexo = 'F';

printf ("A funcionaria %s de sexo %c ganha R$ %.2lf e tem %d anos\n", nome, sexo, salario, idade);



return 0;
}

