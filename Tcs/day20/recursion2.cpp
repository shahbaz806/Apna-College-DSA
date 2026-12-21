#include <iostream>
#include <string>
#include <vector>
using namespace std;

void removeDuplicateLetters(string s, string ans, int i, int map[26]) {

  if (i == s.size()) {
      cout << ans << endl;
      return ;
  }
  int mapIdx = (int)(s[i] - 'a');
  if (map[mapIdx]) { // duplicate hai 
     removeDuplicateLetters(s, ans, i + 1, map);
  } else { // not duplicates;
      map[mapIdx] = true;
      removeDuplicateLetters(s, ans + s[i], i + 1, map);
  }
};

int main() {
   string s = "abbccd";
    string ans = "";
    int map[26] = {false};
    removeDuplicateLetters(s, ans, 0, map);

    return 0;
}
