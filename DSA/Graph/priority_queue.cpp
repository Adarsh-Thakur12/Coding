#include<iostream>
#include<queue>
using namespace std;
class cmp{
public:
    int operator()(pair<int,int>&a,pair<int,int>&b){
        if(a.first==b.first){
            return a.second<b.second;
        }
        return a.first<b.first;
    }
};
int main(){
    priority_queue<pair<int,int>,vector<pair<int,int>>,cmp>pq;
    pq.push({1,2});
    pq.push({1,3});
    pq.push({2,9});
    pq.push({2,3});
    pq.push({3,2});
    while(pq.size()>0){
        pair<int,int>curr=pq.top();
        pq.pop();
        cout<<curr.first<<" "<<curr.second<<endl;
    }
}