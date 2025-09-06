#include <iostream>
#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> constructadj(int v,vector<vector<int>>& edges){
    vector<vector<int>> adj(v);
    for(auto it: edges){
        adj[it[0]].push_back(it[1]);
        adj[it[1]].push_back(it[0]);

    }
    return adj;
    
}

int main() {

    // your code here

    return 0;
}