#include <iostream>

using namespace std;

double Addition(double No1,double No2)
{
    double Ans;
    Ans = No1 + No2;
    return Ans;
}

int main()
{
    double Value1 = 0.0, Value2 = 0.0;
    double iRet = 0.0;

    cout << "Enter first number : \n";
    cin >> Value1;

    cout << "Enter second umber : \n";
    cin >> Value2;

    iRet = Addition(Value1,Value2);

    cout << "Additon is : " << iRet <<"\n";
    
    return EXIT_SUCCESS;
}