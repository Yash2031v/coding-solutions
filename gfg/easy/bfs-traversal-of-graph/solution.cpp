class Solution {
  public:
    vector<int> bfs(vector<vector<int>> &adj) {
        queue<int>q;
        vector<int>ans;
            vector<int>status(adj.size(),0);
            q.push(0);
            status[0]=1;
            while(!q.empty()){
                int x = q.front();
                q.pop();
                ans.push_back(x);
                for(int j=0;j<adj[x].size();j++){
                int y=adj[x][j];
                if(status[y]==0){
                    status[y]=1;
                    q.push(y);
                }
            }
            }
            return ans;
    }
};