#include <iostream>
using namespace std;

bool isAnagram(string str1, string str2) {
  if (str1.length() != str2.length()) {
    cout << "not nagram";
    return false;
  }

  int count[26] = {0};
  for (int i = 0; i < str1.length(); i++) {
    count[str1[i] - 'a']++;
  }
  for (int i = 0; i < str2.length(); i++) {
    if (count[str2[i] - 'a'] == 0) {
      cout << "not nagram";
      return false;
    }
    count[str2[i] - 'a']--;
  }
  cout<< "anagaram";
  return true;
}

int main() {
  string str1 = "anagram";
  string str2 = "cat";

  isAnagram(str1, str2);

  return 0;
};