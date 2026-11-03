#include<iostream>
using namespace std;

class Arithmetic
{
    public:
        int No1;
        int No2;

        Arithmetic(int A, int B)
        {
            No1 = A;
            No2 = B;
        }

        int Addition()
        {
            int Ans;
            Ans = No1 + No2;
            return Ans;
        }

};

int main()
{
    Arithmetic aObj1(10, 11);
    Arithmetic aObj2(20, 21);

    cout << aObj1.Addition() << "\n";
    cout << aObj2.Addition() << "\n";

    return EXIT_SUCCESS;
}