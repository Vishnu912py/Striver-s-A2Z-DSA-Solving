#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;


class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map<char,char> iso1;
        unordered_map<char,char> iso2;
        int flag1=1;
        int flag2=1;
        for(int i=0;i<s.size();i++){
            auto it = iso1.find(s[i]);
            if(it != iso1.end() && it->second == t[i]){
                iso1[s[i]] = t[i];
            }

            else if(it != iso1.end() && it->second != t[i]){
                flag1=0;
                break;
            }
            else{
                iso1[s[i]] = t[i];
            }
            
        }
        for(int i=0;i<t.size();i++){
            auto it = iso2.find(t[i]);
            if(it != iso2.end() && it->second == s[i]){
                iso2[t[i]] = s[i];
            }

            else if(it != iso2.end() && it->second != s[i]){
                flag2=0;
                break;
            }
            else{
                iso2[t[i]] = s[i];
            }
            
        }

        if(flag1 && flag2){
            return 1;
        }
        else{
            return 0;
        }
    }
};

int main() {
    Solution sol;
    cout << sol.isIsomorphic("badc","baba") << endl;
    return 0;
}