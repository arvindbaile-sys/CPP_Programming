#include <iostream>
using namespace std;

int Summation(int Arr[], int iLength)
{
    int iCnt = 0;
    int iSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    }
    return iSum;
}

float Average(int Arr[], int iLength)
{
    int iAvg = 0;
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iAvg = iAvg + Arr[iCnt];
    }
    return ((float)iAvg / (float)iLength);
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;
    float fRet = 0.0f;
    int iRet = 0;

    cout << "Enter number of elements : \n";
    cin >> iSize;

    // step 1 : Allocate the memory
    ptr = new int[iSize];          // in c ptr = (int *)malloc(sizeof(int) * iSize);

    //Step 2 : Use the memory
    cout << "Enter the element : \n";
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        cin >> ptr[iCnt];
    }

    cout << "Element of the array are : \n";
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        cout << ptr[iCnt] << endl;
    }

    iRet = Summation(ptr,iSize);
    cout << "Addition is : " <<iRet <<endl;

    fRet = Average(ptr,iSize);
    cout << "Average is " << fRet << endl;

    //free the memory

    delete [] ptr;   //free(ptr);

    return EXIT_SUCCESS;
}