#include <iostream>
using namespace std;

class Solution {
public:
    int longestPalindrome(string s) {
        int count[128] = {0};
        for (int i = 0 ; i < s.length(); i++){
            char c = s[i];
            count[c]++;
        }

        int response = 0;
        int maxOdd = 0;
        for (int j = 0 ; j < 128 ; j++){
            if (count[j] % 2 == 0 &&  count[j] > 0){
                response += count[j];
            }else if (count[j] % 2 == 1 &&  count[j] > 0){
                response += count[j] -1;
            }
        }
        if (s.length() > response){
            response += 1;
        }

        return response;
    }
};

int main() {
    Solution sol;
    string s = "abccccdd";
    cout << sol.longestPalindrome(s) << endl;
    return 0;
}