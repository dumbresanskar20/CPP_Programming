#include<iostream>
using namespace std;
template<class T>

class Arithmetic
{
    public:
        T No1;
        T No2;

        Arithmetic(T A, T B);

        T Addition();

        T Substraction();

};

Arithmetic :: Arithmetic(T A, T B)          // Error
{
    No1 = A;
    No2 = B;
}

T Arithmetic :: Addition()                  // Error
{
    T Ans;
    Ans = No1 + No2;
    return Ans;
}

T Arithmetic :: Substraction()              // Error
{
    T Ans;
    Ans = No1 - No2;
    return Ans;
}

int main()
{
    Arithmetic <int> *aObj = new Arithmetic <int>(10, 11);

    cout << aObj->Addition() << "\n";


    return EXIT_SUCCESS;
}