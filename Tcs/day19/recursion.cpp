#include <iostream>
#include <string>
#include <vector>

using namespace std;
int factorial(int n) {
  if (n == 0) {
    return 1;
  }
  return n * factorial(n - 1);
}

void print(int n) {
  if (n == 50) {
    return;
  }
  cout << n << " ";
  print(n - 1);
}

// check id arr is sorted or not
bool isSorted(int arr[], int n, int i) {
  if (i == n - 1) {
    return true;
  }
  if (arr[i] > arr[i + 1]) {
    return false;
  }

  return isSorted(arr, n, i + 1);
}

//  first pcurrence

int firstOccurr(vector<int> arr, int n, int i, int tar) {
  if (i == n) {
    return -1;
  }
  if (arr[i] == tar) {
    return i;
  };
  return firstOccurr(arr, n, i + 1, tar);
}

// last occurrence

int lastOccurr(vector<int> arr, int n, int i, int tar) {
  if (i == n) {
    return -1;
  }
  int idx = lastOccurr(arr, n, i + 1, tar);
  if (idx == -1 && arr[i] == tar) {
    return i;
  }
  return idx;
}

// xto the power n  O(logn)
int pow(int x, int n) {
  if (n == 0) {
    return 1;
  }
  int halfPow = pow(x, n / 2);
  int halfPowSquare = halfPow * halfPow;

  if (n % 2 != 0) {
    return x * halfPowSquare;
  }
  return halfPowSquare;
}

int main() {
  vector<int> arr = {1, 2, 3, 3, 3, 4, 5};
  int n = arr.size();
  int tar = 3;
  cout << pow(2,10);
  return 0;
}
