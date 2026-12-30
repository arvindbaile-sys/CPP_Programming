#include <iosream>
using namespace std;

int main()
{
    int *ptr = NULL;
    int iSize = 0;

    cout << "Enter number of elemente : \n";
    cin >> iSize;

    ptr = new int[iSize];

    delete ptr;
    
    return EXIT_SUCCESS;
}