#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
class Edge{
public:
    int u;
    int v;
    int wt;
    Edge(int u,int v,int wt){
        this->u=u;
        this->v=v;
        this->wt=wt;
    }
};
class Graph{
public:
    int V;
    vector<Edge>edge;
    vector<int>Rank;
    vector<int>Parent;
    Graph(int V){
        this->V=V;
        for(int i=0;i<V;i++){
            Rank.push_back(0);
            Parent.push_back(i);
        }
    }
    void addNode(int u,int v,int wt){
        edge.push_back(Edge(u,v,wt));
    }
    int findParent(int x){
    if(Parent[x]==x)
        return x;

        return Parent[x]=findParent(Parent[x]);
    }
    void UnionbyRank(int u,int v){
        int parU=findParent(u);
        int parV=findParent(v);
        if(Rank[parU]==Rank[parV]){
            Parent[parV]=parU;
            Rank[parU]++;
        }else if(Rank[parU]>Rank[parV]){
            Parent[parV]=parU;
        }else{
            Parent[parU]=parV;
        }
    }
    void Kruskals(){
        sort(edge.begin(),edge.end(),[](Edge &a,Edge &b){return a.wt<b.wt;});
        int minCost=0;
        for(int i=0;i<edge.size();i++){
            Edge e=edge[i];
            int parU=findParent(e.u);
            int parV=findParent(e.v);
            if(parU!=parV){
                UnionbyRank(parU,parV);
                minCost+=e.wt;
            }
        }
        cout<<minCost;
    }
};

int main(){
    Graph graph(4);
    graph.addNode(0,1,10);
    graph.addNode(1,3,40);
    graph.addNode(2,3,50);
    graph.addNode(0,2,15);

    graph.Kruskals();

}