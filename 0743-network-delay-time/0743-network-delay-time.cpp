class Solution {
public:
void dfs(vector<vector<pair<int,int>>>&adj,vector<int>&dist,int start,int w){
    if(adj[start].size()==0)return;
    for(auto a:adj[start]){
        if(dist[a.first]>w+a.second){
            dist[a.first]=w+a.second;
            dfs(adj,dist,a.first,dist[a.first]);
        }
    }
    return;
}
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<pair<int,int>>>adj(n+1);
        for(int i=0;i<times.size();i++){
            vector<int>time=times[i];
            int s=time[0];
            int d=time[1];
            int wt=time[2];
            adj[s].push_back({d,wt});
        }

        vector<int>dist(n+1,INT_MAX);
        dist[k]=0;
        int ans=INT_MIN;
        dfs(adj,dist,k,0);
        for(int i=1;i<=n;i++){
            if(dist[i]==INT_MAX)return -1;
           ans=max(ans,dist[i]);
        }
        return ans;
    }
};