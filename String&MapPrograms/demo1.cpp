#include<iostream>
#include<map>
using namespace std;
int main(){
    int n;
    cout<<"Enter size of array:";
    cin>>n;

    int arr[n];
    cout<<"Enter Elements:";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    map<int, int> freq;
    for(int i=0; i<n; i++){
        freq[arr[i]]++;
    }
    cout<<"\nFrequency of Elements:\n";
    
    for(const auto& x : freq){
        cout<<x.first<<" -> "<<x.second<<endl;
    }
    return 0;
}