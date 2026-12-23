#include<iostream>
#include<queue>
#include<list>
using namespace std;

class Graph{
    int V;
    list<int>*l;
public:
    Graph(int v){
        this->V=v;
        l=new list <int>[V];
    }
    void addNode(int u,int v){
        l[u].push_back(v);
        l[v].push_back(u);
    }
    // Breadth First Search  Complexity O(V+E)
    void bfs(){
        queue<int>q;
        vector<bool>vis(V,false);
        q.push(0);
        vis[0]=true;
        while(!q.empty()){
            int u=q.front();
            q.pop();
            cout<<u<<" ";

            list<int>neighbour=l[u];
            for(int v:neighbour){
                if(!vis[v]){
                    vis[v]=true;
                    q.push(v);
                }
            }
        }
    }
    // Depth First Search Complexity O(V+E)
    void dfs(int u,vector<bool>&vis){
        vis[u]=true;
        cout<<u<<" ";
        list<int>neighbour=l[u];
        for(int v:neighbour){
            if(!vis[v]){
                dfs(v,vis);
            }
        }
    }


    // Cycle Detection Helper
    bool isCycleHelper(int src,int par,vector<bool>&vis){
        vis[src]=true;
        list<int>neighbour=l[src];

        for(int v:neighbour){
            if(!vis[v]){
                if(isCycleHelper(v,src,vis)){
                    return true;
                }
                else {
                    if(v!=par)return true;
                }
            }
            
        }
        return false;

    }
    // Cycle Detection Code 
    bool isCyclic(){
        vector<bool>vis(V,false);
        return isCycleHelper(0,-1,vis);
    }

};

int main(){
    Graph graph(7);
    graph.addNode(0,1);
    graph.addNode(0,2);
    graph.addNode(1,3);
    graph.addNode(2,4);
    graph.addNode(3,4);
    graph.addNode(3,5);
    graph.addNode(4,5);
    graph.addNode(5,6);
    // graph.bfs();
    vector<bool>vis(7,false);
    graph.dfs(0,vis);

}