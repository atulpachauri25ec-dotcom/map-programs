#include <iostream>
#include <map>
#include <sstream>
using namespace std;

int main()
{
    string sentence;

    cout << "Enter a sentence: ";
    getline(cin, sentence);

    stringstream ss(sentence);

    map<string, int> freq;
    string word;

    while(ss >> word)
    {
        freq[word]++;
    }

    cout << "\nWord Frequency:\n";

    for(auto x : freq)
    {
        cout << x.first << " -> " << x.second << endl;
    }

    return 0;
}