using System;
using System.ComponentModel;
using System.Globalization;
using System.Xml;

namespace Programa
{
    class Program
    {
        static void Main(string[] args)
        {
            Console.Write("Bom dia");
            Console.Write("Boa noite");

            Console.WriteLine();

            Console.WriteLine("Bom dia!");
            Console.WriteLine("Boa noite!");

            int x, y;
            x = 10;
            y = 20;
            Console.WriteLine(x);
            Console.WriteLine(y);

            CultureInfo CI; 
            double a;
           
            CI = CultureInfo.InvariantCulture;
            a = 2.3456;
            
            Console.WriteLine(a.ToString("F2", CI));

            
            int idade;
            double salario;
            string nome;
            char sexo;


            
            idade = 32;
            salario = 4560.9;
            nome = "Maria Silva";
            sexo = 'F';
            Console.WriteLine("A funcionaria " + nome + ", sexo " + sexo + ", ganha R$ " + salario.ToString("F2", CI) +" e tem " + idade + " anos");

        }
    }
}
