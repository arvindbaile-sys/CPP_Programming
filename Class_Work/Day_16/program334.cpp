#include <iostream>
using namespace std;

int main()
{
    int *ptr = NULL;
    int iSize = 0;

    cout << "Enter number of elements : \n";
    cin >> iSize;

    // step 1 : Allocate the memory
    ptr = new int[iSize];          // in c ptr = (int *)malloc(sizeof(int) * iSize);

    //Step 2 : Use the memory


    //free the memory

    delete [] ptr;   //free(ptr);

    return EXIT_SUCCESS;
}