#include<iostream>
#include<map>
using namespace std;
int main(){
    string str;
    cout<<"Enter a string:";
    getline(cin,str);

    map<char, int> freq;

    for(char ch:str){
        if(ch != ' '){
            freq[ch]++;
        }
    }
        cout<<"Character frequency:\n";

        for(auto x:freq){
            cout<<x.first<<" -> "<<x.second<<endl;
        }

        return 0;

}
