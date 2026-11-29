#include <bits/stdc++.h>
#include <set>
using namespace std;

void solve(pair<int,int>& knight,pair<int,int>& king,pair<int,int>& queen) {
    set<pair<int,int>> kn_a_q;
    set<pair<int,int>> kn_a_k;
    set<pair<int,int>> res;
    
    kn_a_q.insert({queen.first + knight.first,queen.second + knight.second});
    kn_a_q.insert({queen.first + knight.first,queen.second - knight.second});
    kn_a_q.insert({queen.first - knight.first,queen.second + knight.second});
    kn_a_q.insert({queen.first - knight.first,queen.second - knight.second});
    kn_a_q.insert({queen.first + knight.second,queen.second + knight.first});
    kn_a_q.insert({queen.first + knight.second,queen.second - knight.first});
    kn_a_q.insert({queen.first - knight.second,queen.second + knight.first});
    kn_a_q.insert({queen.first - knight.second,queen.second - knight.first});

    

    kn_a_k.insert({king.first + knight.first,king.second + knight.second});
    kn_a_k.insert({king.first + knight.first,king.second - knight.second});
    kn_a_k.insert({king.first - knight.first,king.second + knight.second});
    kn_a_k.insert({king.first - knight.first,king.second - knight.second});
    kn_a_k.insert({king.first + knight.second,king.second + knight.first});
    kn_a_k.insert({king.first + knight.second,king.second - knight.first});
    kn_a_k.insert({king.first - knight.second,king.second + knight.first});
    kn_a_k.insert({king.first - knight.second,king.second - knight.first});

    set_intersection(kn_a_k.begin(),kn_a_k.end(),kn_a_q.begin(),kn_a_q.end(),inserter(res,res.begin()));



    cout << res.size() << endl;



}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        pair<int,int> mov_knight;
        cin >> mov_knight.first >> mov_knight.second;
        pair<int,int> pos_king;
        cin >> pos_king.first >> pos_king.second;
        pair<int,int> pos_q;
        cin >> pos_q.first >> pos_q.second;
        solve(mov_knight,pos_king,pos_q);
    }
    return 0;
}
