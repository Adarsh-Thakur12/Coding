#include<iostream>
#include<list>
#include<vector>
#include<queue>
using namespace std;

class Graph{
    int V;
    list<int>*l;
public:
    Graph(int V){
        this->V=V;
        l=new list<int>[V];
    }
     
    void addNode(int u,int v){
        l[u].push_back(v);
        l[v].push_back(u);
    }
    bool isBipertite

}