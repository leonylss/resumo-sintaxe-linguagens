#include <bits/stdc++.h>

using namespace std;

int main () {

  int x, y;
x = 5;
y = 2 * x;
cout << x << endl;
cout << y << endl;

int a;
double b;
a = 5;
b = 2 * a;
cout << a << endl;
cout << fixed << setprecision(1) << b << endl;

double b1, b2, h, area;
b1 = 6.0;
b2 = 8.0;
h = 5.0;
area = (b1 + b2) / 2.0 * h;
cout << area << endl;

int c, d, resultado;
c = 5;
d = 2;
resultado = c / d;
cout << resultado << endl;

double e;
int f;
e = 5.0;
f = (int) a;
cout << f << endl;

int idade;
double salario;
string nome;
char sexo;

idade = 32;
salario = 4560.9;
nome = "Maria Silva";
sexo = 'F';

cout << fixed << setprecision(2);
cout << "A funcionaria " << nome <<", sexo " <<sexo <<", ganha R$ " <<salario <<" e tem " <<idade <<" anos" <<endl;
return 0;
}
