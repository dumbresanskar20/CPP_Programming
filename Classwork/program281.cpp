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
    Arithmetic <int>aObj1(10, 11); 
    Arithmetic <float>aObj2(10.20f, 11.30f);                

    cout << aObj1.Addition() << "\n";
    cout << aObj2.Addition() << "\n";

    return EXIT_SUCCESS;
}