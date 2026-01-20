#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int a[100];

    cout << "Enter array elements:" << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    cout << "Occurrences of each element:" << endl;
    for (int i = 0; i < n; i++)
    {
        int count = 0;
        for (int j = 0; j < n; j++)
        {
            if (a[i] == a[j])
            {
                count++;
            }
        }
        cout << "Element " << a[i] << " occurs " << count << " times" << endl;
    }

    return 0;
}


/*
### Вхідні дані
n = 7  
Масив: 3 5 3 7 5 3 1

ER:
3 -> 3 рази  
5 -> 2 рази  
3 -> 3 рази  
7 -> 1 раз  
5 -> 2 рази  
3 -> 3 рази  
1 -> 1 раз*/