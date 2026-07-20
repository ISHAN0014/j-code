#include <iostream>
using namespace std;
f
int main()
{
    int set1[50], set2[50], uni[100];
    int n1, n2, i, j, k = 0;
    bool found;

    cout << "Enter number of elements in first set: ";
    cin >> n1;

    cout << "Enter elements of first set: ";
    for(i = 0; i < n1; i++)
        cin >> set1[i];

    cout << "Enter number of elements in second set: ";
    cin >> n2;

    cout << "Enter elements of second set: ";
    for(i = 0; i < n2; i++)
        cin >> set2[i];

    
    for(i = 0; i < n1; i++)
    {
        uni[k] = set1[i];
        k++;
    }

    
    for(i = 0; i < n2; i++)
    {
        found = false;

        for(j = 0; j < k; j++)
        {
            if(set2[i] == uni[j])
            {
                found = true;
                break;
            }
        }

        if(found == false)
        {
            uni[k] = set2[i];
            k++;
        }
    }

    cout << "\nUnion of two sets is: { ";
    for(i = 0; i < k; i++)
    {
        cout << uni[i] << " ";
    }
    cout << "}";

    return 0;
}