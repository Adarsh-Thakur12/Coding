#include<iostream>
#include<list>
#include<vector>
using namespace std;

class Edge{
    public:
    int v;
    int wt;
    Edge(int v,int wt){
        this->v=v;
        this->wt=wt;
    }
};

int main(){
    int V=6;
    vector<vector<Edge>>graph(V);

    graph[0].push_back(Edge(1,2));
    graph[0].push_back(Edge(2,4));

    graph[1].push_back(Edge(3,7));
    graph[1].push_back(Edge(2,1));

    graph[2].push_back(Edge(4,3));
    
    graph[3].push_back(Edge(5,1));

    graph[4].push_back(Edge(3,2));
    graph[4].push_back(Edge(5,5));

    priority_queue<
    pair<int,int>,
    vector<pair<int,int>>,
    greater<pair<int,int>>> pq;     //dis[v],v
    vector<int>distance(V,INT_MAX);
    pq.push({0,0});
    distance[0]=0;
    while(!pq.empty()){
        pair<int,int>curr=pq.top();
        pq.pop();
       vector<Edge>edge=graph[curr.second];
       for(Edge e:edge){
            if(distance[e.v]>distance[curr.second]+e.wt){
                distance[e.v]=distance[curr.second]+e.wt;
                pq.push({distance[e.v],e.v});
            }
       }
    }
    for(int i=0;i<distance.size();i++){
        cout<<i<<" "<<distance[i]<<endl;
    }
    return 0;
}