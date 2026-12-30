#include <iosream>
using namespace std;

int main()
{
    int iCnt = 0;
    int Arr[] = {0}

    cout << "Eneter the element : \n";
    for(iCnt = 0 iCnt < 5; iCnt ++)
    {
        cin << Arr[iCnt];
    }


    cout << "Element of the array are : \n";

    for(iCnt = 0; iCnt < 5; iCnt ++)
    {
        cout << Arr[iCnt] <<endl;
    }

    return EXIT_SUCCESS;
}