#include<iostream>
using namespace std;

void printSubsets(string str, string subsets) {
    if(str.size() == 0) {
        cout << subsets << "\n";
        return;
    }

    char ch = str[0];
    printSubsets(str.substr(1, str.size()-1), subsets + ch); // yes choice
    printSubsets(str.substr(1, str.size()-1), subsets ); // no choice
}

int main () {
    string str = "abc";
    string subsets = "";
    printSubsets(str, subsets);
    return 0;
}