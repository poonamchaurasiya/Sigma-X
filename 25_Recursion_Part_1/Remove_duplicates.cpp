
#include <iostream>
#include <string>
using namespace std;

void removeDuplicates(string &str, int i, int map[26], string &ans) {

    // Base case
    if (i == str.size()) {
        cout << "ans: " << ans << endl;
        return;
    }

    char ch = str[i];
    int mapIdx = ch - 'a';

    if (map[mapIdx] == 1) {
        removeDuplicates(str, i + 1, map, ans);
    }
    else {
        map[mapIdx] = 1;
        ans += ch;
        removeDuplicates(str, i + 1, map, ans);
    }
}

int main() {
    string str = "appnnacollege";
    int map[26] = {0};
    string ans = "";

    removeDuplicates(str, 0, map, ans);

    return 0;
}
