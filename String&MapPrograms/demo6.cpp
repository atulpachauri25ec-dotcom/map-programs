#include <iostream>
#include <map>
using namespace std;

int main()
{
    int n;

    cout << "Enter size: ";
    cin >> n;

    int arr[n];

    cout << "Enter elements: ";
    for(int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    map<int, int> freq;

    for(int i = 0; i < n; i++)
    {
        freq[arr[i]]++;
    }

    int q;

    cout << "Enter number of queries: ";
    cin >> q;

    while(q--)
    {
        int x;

        cout << "Enter element: ";
        cin >> x;

        cout << x << " appears " << freq[x] << " times." << endl;
    }

    return 0;
}