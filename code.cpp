#include <iostream>
using namespace std;

// void printSubArr(int *arr, int n) {

//   int maxSum = INT_MIN;
//   for (int start = 0; start < n; start++) {
//     int sum = 0;
//     for (int end = start; end < n; end++) {
//       sum += arr[end];
//       maxSum = max(maxSum, sum);
//     }
//   }
//   cout << "max subarray sum = " << maxSum;
// }

// void maxSubArrayKdanse(int *arr, int n) {
//   int currSum = 0;
//   int maxSum = INT_MIN;
//   for (int i = 0; i < n; i++) {
//     currSum += arr[i];
//     maxSum = max(maxSum, currSum);
//     if (currSum < 0) {
//       currSum = 0;
//     }
//   }
//   cout << "max subarray sum = " << maxSum;
// }

// void stockBuyAndSell(int *prices, int n) {
//   int bestBuy[100000];
//   bestBuy[0] = INT_MAX;
//   for (int i = 1; i < n; i++) {
//     bestBuy[i] = min(bestBuy[i - 1], prices[i - 1]);
//   }

//   int maxProfit = 0;
//   for (int i = 0; i < n; i++) {
//     int currProfit = prices[i] - bestBuy[i];
//     maxProfit = max(maxProfit, currProfit);
//   }
//   cout << "max profit = " << maxProfit;
// }

int trap(int *heights, int n) {
  int leftMax[20000];
  int rightMax[20000];

  leftMax[0] = heights[0];
  rightMax[n-1] = heights[n - 1];

  for (int i = 1; i < n; i++) {
    leftMax[i] = max(leftMax[i - 1], heights[i - 1]);
  }

  for (int i = n - 2; i >= 0; i--) {
    rightMax[i] = max(rightMax[i + 1], heights[i + 1]);
  }

  int trappedWater = 0;
  for (int i = 0; i < n; i++) {
    int currWater = min(leftMax[i], rightMax[i]) - heights[i];

    if (currWater > 0) {
      trappedWater += currWater;
    }
  }
  cout << "water trapped =" << trappedWater;
  return trappedWater;
}

int main() {
  int heights[] = {4, 2, 0, 6, 3, 2, 5};
  int n = sizeof(heights) / sizeof(int);
  trap(heights, n);
  return 0;
};