#include<iostream>
using namespace std;

class Number
{
    private:
        int *Arr;
        int iLength;
    public:
        Number(int iSize)
        {
            cout << "Inside Constructor" << endl;
            this -> iLength = iSize;
            this -> Arr = new int[iLength];

        }

        ~Number()
        {
            cout << "Inside Destructor" << endl;
            this -> Arr;
        }

        void Accept()
        {
            int iCnt = 0;

            cout << "Enter the Element: " << endl;

            for(iCnt = 0; iCnt < iLength; iCnt++)
            {
                cin >> Arr[iCnt];
            }

        }

        void Display()
        {
            int iCnt = 0;

            cout << "Elements of the Array are: " << endl;

            for(iCnt = 0; iCnt < iLength; iCnt++)
            {
                cout << Arr[iCnt] << endl;
            }

        }

        int Summation()
        {
            int iCnt = 0;
            int iSum = 0;

            for(iCnt = 0; iCnt < iLength; iCnt++)
            {
                iSum = iSum + Arr[iCnt];;
            }
            return iSum;
        }

        float Average()
        {
            int iCnt = 0;
            int iSum = 0;

            for(iCnt = 0; iCnt < iLength; iCnt++)
            {
                iSum = iSum + Arr[iCnt];;
            }
            return ((float)iSum / (float)iLength);
        }
};

int main()
{
    Number nObj1(5);
    Number nObj2(7);

    nObj1.Accept();
    cout << "Addition is : " << nObj1.Summation() << endl;
    cout << "Average is : " << nObj1.Average() << endl;
    
    nObj2.Accept();
    cout << "Addition is : " << nObj2.Summation() << endl;
    cout << "Average is : " << nObj1.Average() << endl;
    
    
    return EXIT_SUCCESS;
}