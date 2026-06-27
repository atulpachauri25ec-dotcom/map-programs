#include<iostream>
#include<map>
using namespace std;
int main(){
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

    int element = arr[0];
    int maxFreq = 0;

    for(auto x : freq)
    {
        if(x.second > maxFreq)
        {
            maxFreq = x.second;
            element = x.first;
        }
    }

    cout << "Most Frequent Element = " << element << endl;
    cout << "Frequency = " << maxFreq;

    return 0;
}