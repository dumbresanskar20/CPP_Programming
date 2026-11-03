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
    Arithmetic *aObj = NULL;                //Error
    aObj = new Addition(10, 11);           //Error

    cout << aObj.Addition() << "\n";


    return EXIT_SUCCESS;
}