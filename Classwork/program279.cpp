#include<iostream>
using namespace std;
template<class T>

class Arithmetic
{
    public:
        T No1;
        T No2;

        Arithmetic(T A, T B)
        {
            No1 = A;
            No2 = B;
        }

        T Addition()
        {
            T Ans;
            Ans = No1 + No2;
            return Ans;
        }

        T Substraction()
        {
            T Ans;
            Ans = No1 - No2;
            return Ans;
        }

};

int main()
{
    Arithmetic aObj1(10.20, 11.30);                 // Error for others not in my code

    cout << aObj1.Addition() << "\n";

    cout << aObj1.Substraction() << "\n";

    return EXIT_SUCCESS;
}