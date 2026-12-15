#include <iostream>
using namespace std;
// lear ith bit
void clearIthBit(int num, int i) {
  int bitMask = (~0) << i;
  num = num & bitMask;
  cout << num << endl;
}

// odd even 

void oddEven(int num) {
    if(!(num & 1)) {
        cout << "even" << endl;
    }
    else {
        cout << "odd" << endl;
    }
}

// count set bits of a number 

int countBits(int nums) {
    int count = 0;
    while(nums > 0) {
        int lastBit = nums & 1;
        count  += lastBit;
        nums = nums >> 1;
    }
    cout << count << endl;
    return count;
}

int main() {
    countBits(10);
    return 0;
};