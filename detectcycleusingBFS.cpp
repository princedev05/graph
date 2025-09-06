#include <iostream>
#include <bits/stdc++.h>
using namespace std;
//function for detection 
bool bfs(int i,vector<vector<int>>& adj,vector<bool>& visited){
      queue<pair<int,int>> q;
    q.push({i,-1});
    visited[i] = true;

    while(!q.empty()){
        int node = q.front().first;
        int parent = q.front().second;
        q.pop();

        for(int neighbor:adj[node]){
            if(!visited[neighbor]){
                visited[neighbor] = true;
                q.push({neighbor,node});

            }
            else if(neighbor != parent){
                return  true;
            }
        }
    }
    return false;
}

//function to create a adjaceny list 
vector<vector<int>> constructadj(int v,vector<vector<int>>& edges){
    vector<vector<int>> adj(v);
    for(auto it: edges){
        adj[it[0]].push_back(it[1]);
        adj[it[1]].push_back(it[0]);

    }
    return adj;

}
//function to detect a cycle

bool isCycle(int v,vector<vector<int>>& edges){
    vector<vector<int>> adj=constructadj(v,edges);
    vector<bool> visited(v,false);


for(int i=0; i<v;i++){
    if(!visited[i]){
        if(bfs(i,adj,visited)){
            return true;

        }
    }
}
    return false;


}

int main() {
    vector<vector<int>> edges={{0,1},{0,2},{0,3},{1,2},{3,4}};
    int v=5;
    isCycle(v,edges)?cout<<"true" : cout<<"false";

    

    return 0;
}