class Solution {
public:
    int minimumTime(int n, vector<vector<int>>& relations, vector<int>& time) {
        //create list
        vector<int>adj[n];
        for(int i=0;i<relations.size();i++){
            //convert them into zero based indexing 
            adj[relations[i][0]-1].push_back(relations[i][1]-1);
        }
        vector<int>in(n,0);
        for(int i=0;i<n;i++){
            for(int j=0;j<adj[i].size();j++){
                in[adj[i][j]]++;

            }
        }
        queue<int>q;
        for(int i=0;i<n;i++)
            if(!in[i])
            q.push(i);
            //max time

        vector<int>maximum(n,0);
        while(!q.empty()){
            int node=q.front();
            q.pop();
            for(int j=0;j<adj[node].size();j++)
            {
                int neigh = adj[node][j];
                in[adj[node][j]]--;
                if(in[adj[node][j]]==0)
                q.push(adj[node][j]);
           maximum[neigh] = max(maximum[neigh], maximum[node] + time[node]);
            }
        }
        int ans=0;
        for(int i=0;i<n;i++){
            ans=max(ans,maximum[i]+time[i]);
        }
        return ans;
    }
};