#include<iostream>
using namespace std;

class Arithmetic
{
    public:
        double No1;
        double No2;

        Arithmetic(double A, double B)
        {
            No1 = A;
            No2 = B;
        }

        double Addition()
        {
            double Ans;
            Ans = No1 + No2;
            return Ans;
        }

        double Substraction()
        {
            double Ans;
            Ans = No1 - No2;
            return Ans;
        }

};

int main()
{
    Arithmetic *aObj = new Arithmetic(11, 10);

    cout << aObj -> Addition() << endl;

    return EXIT_SUCCESS;
}