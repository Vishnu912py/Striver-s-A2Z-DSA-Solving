#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    bool isPalindrome(string s) {
        string temp;
        int n = s.length();
        for(int i=0;i<n;i++){
            int ch = s[i];
            if(ch >= 97 && ch <= 122){
                temp.push_back(tolower(s[i]));
            }
            else if(ch >= 65 && ch <= 90){
                temp.push_back(tolower(s[i]));
            }
            else if(ch >= 48 && ch <=57){
                temp.push_back(tolower(s[i]));
            }
        }

        int i=0;
        int j=temp.size()-1;
        int flag=1;
        while(i<=j){
            if(temp[i] != temp[j]){
                flag = 0;
                break;
            }
            else{
                i++;
                j--;
            }
        }

        if(flag){
            return 1;
        }
        else{
            return 0;
        }
        
        
    }
};

int main() {
    string s;
    getline(cin, s);
    Solution sol;
    cout << sol.isPalindrome(s) << endl;

    

    return 0;
}