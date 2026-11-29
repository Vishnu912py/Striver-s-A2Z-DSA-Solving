#include <iostream>
#include <unordered_map>
#include <string>
using namespace std;


class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int> word1;
        unordered_map<char,int> word2;
        int flag = 1;
        if(s.size() != t.size()){
            return 0;
        }
        else{
            

            for(int i=0;i<s.size();i++){
                word1[s[i]]++;
            }

            for(int i=0;i<t.size();i++){
                word2[t[i]]++;
            }

            for(const auto& pair: word1){
                auto it = word2.find(pair.first);
                if(it == word2.end()){
                    flag=0;
                    break;
                }
                else if(it != word2.end() && pair.second == it->second){
                    continue;
                }
                else{
                    flag=0;
                    break;
                }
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
    Solution sol;
    cout << sol.isAnagram("anagram","nagaram");
    
    return 0;
}