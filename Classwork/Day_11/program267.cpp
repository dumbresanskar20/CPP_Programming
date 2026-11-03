#include<iostream>
using namespace std;

float Addition(float iNo1, float ino2)
{
    float iAns = 0.0f;

    iAns = iNo1 + ino2;

    return iAns;
}

int main()
{

    float iValue1 = 0.0f, iValue2 = 0.0f;
    float iRet = 0.0f;

    cout << "Enter First nomber: \n";
    cin >> iValue1;

    cout << "Enter Second nomber: \n";
    cin >> iValue2;

    iRet = Addition(iValue1, iValue2);

    cout << "Addition is : " << iRet << "\n";

    return EXIT_SUCCESS;
}