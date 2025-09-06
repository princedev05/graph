#include <iostream>
#include <bits/stdc++.h>
using namespace std;
class Solution {
    void dfs(vector<vector<int>>& adjanceny,int node,vector<int> &visited){
        visited[node]=1;
        for(auto &it:adjanceny[node]){
            if(!visited[it]){
                dfs(adjanceny,it,visited);
            }
        }

    }
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int V=isConnected.size();
        vector<vector<int>> adjanceny(V);
        for(int i=0;i<V;i++){
            for(int j=0;j<V;j++){
                    if(isConnected[i][j]==1 && i!=j){
                        adjanceny[i].push_back(j);
                        adjanceny[j].push_back(i);

                    }
            }
        }
        vector<int> visited(V+1,0);
       
        int cnt=0;
        for(int i=0; i< V;i++){
            if(!visited[i]){
                cnt++;
                dfs(adjanceny,i,visited);
            }
        }

    return cnt;
    }
};

int main() {


    return 0;
}