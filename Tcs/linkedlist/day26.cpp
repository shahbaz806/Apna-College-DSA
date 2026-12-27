#include<iostream>
#include<list>
#include<iterator>
using namespace std;

void printList(list<int> li) {
    list<int>::iterator itr;
    for(itr = li.begin(); itr!=li.end(); itr++) {
        cout << (*itr) << "->";
    }
    cout << endl;
}

int main() {
    list<int> li;
    li.push_front(2);
    li.push_front(1);
    li.push_back(3);
    li.push_back(4);
    printList(li);

    return 0;
}