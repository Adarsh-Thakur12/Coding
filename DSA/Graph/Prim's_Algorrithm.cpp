#include<iostream>
#include<queue>
#include<list>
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
    int V=4;
   vector<vector<Edge>>graph(V);
   graph[0].push_back({1,10});
   graph[0].push_back({2,15});

   graph[1].push_back({0,10});
   graph[1].push_back({3,40});

   graph[2].push_back({0,15});
   graph[2].push_back({3,50});

   graph[3].push_back({1,40});
   graph[3].push_back({2,50});

   vector<bool>mst(V,false);
    priority_queue<pair<int,int>>pq;    //wt,src
    int ans=0;
    pq.push({0,0});
    mst[0]=true;
    while(!pq.empty()){
        int u,cost=pq.top().second;
        pq.pop();
        if(!mst[u]){
            ans+=cost;
            mst[u]=true;
            vector<Edge>nei=graph[u];
            for(Edge n:nei){
                pq.push({n.wt,n.v});

            }
        }
    }
    cout<<ans;

}




