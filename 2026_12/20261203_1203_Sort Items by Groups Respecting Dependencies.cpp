// 3rd December 2026

class Solution {
public:
    vector<int> toposort(unordered_map<int,vector<int>>&adj,vector<int>&indeg){
        queue<int>q;
        int n = adj.size();
        for(int i=0;i<n;i++){
            if(indeg[i] == 0){
                q.push(i);
            }
        }
        vector<int>topo;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            topo.push_back(node);

            for(int i : adj[node]){
                indeg[i]--;
                if(indeg[i] == 0){
                    q.push(i);
                }
            }
        }
        return topo.size() == n ? topo : vector<int>();
    }
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems){
        for(int i=0;i<n;i++){
            if(group[i] == -1){
                group[i] = m++;
            }
        }

        unordered_map<int,vector<int>>adjI;
        vector<int>indegI(n,0);
        unordered_map<int,vector<int>>adjG;
        vector<int>indegG(m,0);
        for(int i=0;i<n;i++){
            adjI[i] = vector<int>();
        }
        for(int i=0;i<m;i++){
            adjG[i] = vector<int>();
        }

        for(int i=0;i<n;i++){
            for(int j : beforeItems[i]){
                adjI[j].push_back(i);
                indegI[i]++;

                if(group[i] != group[j]){
                    adjG[group[j]].push_back(group[i]);
                    indegG[group[i]]++;
                }
            }
        }  

        vector<int>topoI = toposort(adjI,indegI);
        vector<int>topoG = toposort(adjG,indegG);
        
        if(topoI.size() != n || topoG.size() != m)return {};

        unordered_map<int,vector<int>>topo;
        for(int item : topoI){
            int itemGroup = group[item];
            topo[itemGroup].push_back(item);
        }
        vector<int>res;
        for(int group : topoG){
            res.insert(res.end(),topo[group].begin(),topo[group].end());
        }

        return res;
    }
};