#include<iostream>
#include<queue>
#include<vector>

using namespace std;

void bfs(int stNode,int numVertices,vector<vector<int>>& adj){
    vector<bool> v(numVertices,false);
    queue<int> q;
    v[stNode]=true;
    q.push(stNode);

    cout<<"BFS traversal: ";

    while(!q.empty()){
        int curr=q.front();

        q.pop();
        cout<<curr<<" ";

        for(int n:adj[curr]){
            if(!v[n]){
                v[n]=true;
                q.push(n);
            }
        }
    }

    cout<<endl;
}


int main(){
    int v=5;
    vector<vector<int>> adj(v);

    adj[0].push_back(1);
    adj[0].push_back(2);

    adj[1].push_back(3);
    adj[1].push_back(4);

    adj[1].push_back(0);
    adj[2].push_back(0);
    adj[3].push_back(1);
    adj[4].push_back(1);


    bfs(0,v,adj);

    return 0;
}
