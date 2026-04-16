using System;
using System.Globalization;

namespace Programa
{
    class Program
    {
        static void Main(string[] args)
        {
            int x, y;
            x = 5;
            y = 2 * x;
            Console.WriteLine(x);
            Console.WriteLine(y);

            CultureInfo CI; 
            int c;
            double d;

            CI = CultureInfo.InvariantCulture;
            c = 5;
            d = 2 * x;
            
            Console.WriteLine(c);
            Console.WriteLine(d.ToString("F1", CI));

            double b1, b2, h, area;
            b1 = 6.0;
            b2 = 8.0;
            h = 5.0;
            area = (b1 + b2) / 2.0 * h;
            Console.WriteLine(area);

            int a, b, resultado;
            a = 5;
            b = 2;
            resultado = a / b;
            Console.WriteLine(resultado);

            int m, n;
            double resultado1;
            m = 5;
            n = 2;
            resultado1 = (double)m / n;
            Console.WriteLine(resultado1);


            double e;
            int f;
            e = 5.0;
            f = (int)e;
            Console.WriteLine(f);
        }

    }
}
