#include <bits/stdc++.h>
using namespace std;

void solve(int n,int p,vector<int>& a,vector<int>& b) {
    if(n==1){
        cout << p << endl;
    }

    else{
        vector<pair<int,int>> res_cost;

        for(int i=0;i<n;i++){
            res_cost.push_back({a[i],b[i]});
        }

        pair<int,int> temp;
        int min_prod = INT_MAX;
        for(int i=0;i<n;i++){
            long prod = res_cost[i].second;
            if(prod < min_prod){
                min_prod = prod; 
                temp.first = res_cost[i].first;
                temp.second = res_cost[i].second;     
            }
            else if(prod == min_prod && res_cost[i].first>temp.first){
                temp.first = res_cost[i].first;
                temp.second = res_cost[i].second;
            }
        }
    
    
        int cost_chanek = (n-temp.first) * p;
        int cost_temp = temp.first * temp.second;

        cout << cost_chanek + cost_temp << endl;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n,p;
        cin >> n >> p;
        vector<int> residents;
        vector<int> cost_per_resident;
        for(int i=0;i<n;i++){
            int in1;
            cin >> in1;
            residents.push_back(in1);
        }
        for(int i=0;i<n;i++){
            int in2;
            cin >> in2;
            cost_per_resident.push_back(in2);
        }
        solve(n,p,residents,cost_per_resident);
    }
    return 0;
}
