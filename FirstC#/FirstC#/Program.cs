using System.Numerics;
using System.Text;

namespace FirstC_
{
    internal class Program
    {
        static void Main(string[] args)
        {
            string firstname = "Lam";
            string middlename = "Nhat";
            string lastname = "Phong";

            string fullname = string.Format("{0} {1} {2}" , firstname , middlename , lastname);
            Console.WriteLine(fullname);
            Console.WriteLine(string.Format("{0,15:C}", -125.34));

            string SPACE = " ";

            string[] tokens = fullname.Split(new string[] {SPACE}, StringSplitOptions.None);
            firstname = tokens[0]; ;
            middlename = tokens[1];
            lastname = tokens[2];
            Console.WriteLine(firstname);
            Console.WriteLine(middlename);
            Console.WriteLine(lastname);


            DateTime day = DateTime.Now;
            Console.WriteLine(day);
            DateTime b = new DateTime(2025, 01, 15, 20, 06, 31, 0);
            Console.WriteLine(b);
        }
    }
}
