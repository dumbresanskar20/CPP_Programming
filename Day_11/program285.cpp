#include<iostream>
using namespace std;

class Arithmetic
{
    public:
        double No1;
        double No2;

        Arithmetic(double A, double B);
        double Addition();
        double Substraction();

};

Arithmetic :: Arithmetic(double A, double B)
{
    No1 = A;
    No2 = B;
}

double Arithmetic :: Addition()
{
    double Ans;
    Ans = No1 + No2;
    return Ans;
}

double Arithmetic :: Substraction()
{
    double Ans;
    Ans = No1 - No2;
    return Ans;
}

int main()
{
    Arithmetic aObj1(10.20, 11.30);
    Arithmetic aObj2(20.30, 21.20);

    cout << aObj1.Addition() << "\n";
    cout << aObj2.Addition() << "\n";

    cout << aObj1.Substraction() << "\n";
    cout << aObj2.Substraction() << "\n";

    return EXIT_SUCCESS;
}