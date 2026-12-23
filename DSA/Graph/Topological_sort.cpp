#include<iostream>
#include<list>
#include<vector>
#include<stack>
using namespace std;
class Graph{
    int V;
    list<int>*l;
public:
    Graph(int size){
        this->V=size;
        l=new list<int>[V];
    }
    void addNode(int u,int v){
        l[u].push_back(v);
    }
    void dfs(int src,vector<bool>&vis,stack<int>&st){
        vis[src]=true;
        list<int>neighbour=l[src];
        for(int v:neighbour){
            if(!vis[v]){
                dfs(v,vis,st);
            }
        }
        st.push(src);  

    }
    void topological(){
        vector<bool>vis(V,false);
        stack<int>st;
        for(int i=0;i<V;i++){
            if(!vis[i]){
                dfs(i,vis,st);
            }
           
        }
        while(st.size()>0){
            cout<<st.top()<<" ";
            st.pop();
        }
    }

    void Indegree(vector<int>&degree){
        for(int i=0;i<V;i++){
            list<int>nei=l[i];
            for(int v:nei){
                degree[v]++;
            }
        }
    }

    void topologicalHelper2(queue<int>&q){
        vector<int>degree(V,0);
        Indegree(degree);
        for(int i=0;i<V;i++){
            if(degree[i]==0)q.push(i);
        }
        while(q.size()>0){
            int curr=q.front();
            q.pop();
            cout<<curr<<" ";
            list<int>nei=l[curr];
                    for(int v:nei){
                        degree[v]--;
                        if(degree[v]==0)q.push(v);
                    }
                
            }
        }

    
    void topological2(){
        queue<int>q;
        topologicalHelper2(q);
        
    }
    bool cycleHelper(int src,vector<bool>&vis,vector<bool>&rec){
        vis[src]=true;
        rec[src]=true;
        list<int>nei=l[src];
        for(int v:nei){
            if(!vis[v]){
                if(cycleHelper(v,vis,rec))return true;
                else{
                    if(rec[src])
                    return true;
                }
            }
        }
        rec[src]=false;
        return false;

    }
    bool isCycle(){
        vector<bool>vis(V,false);
        vector<bool>rec(V,false);
        for(int i=0;i<V;i++){
            if(!vis[i]){
                if(cycleHelper(i,vis,rec))
                    return true;
            }
        }
        return false;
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
    
    if(graph.isCycle()){
        cout<<"Not Possible";
        return 0;
    }
    graph.topological();
    graph.topological2();
    return 0;

}