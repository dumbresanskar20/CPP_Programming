#include<iostream>
using namespace std;

class Arithmetic
{
    public:
        float No1;
        float No2;

        Arithmetic(float A, float B)
        {
            No1 = A;
            No2 = B;
        }

        float Addition()
        {
            float Ans;
            Ans = No1 + No2;
            return Ans;
        }

};

int main()
{
    Arithmetic aObj1(10.20f, 11.30f);
    Arithmetic aObj2(20.30f, 21.20f);

    cout << aObj1.Addition() << "\n";
    cout << aObj2.Addition() << "\n";

    return EXIT_SUCCESS;
}