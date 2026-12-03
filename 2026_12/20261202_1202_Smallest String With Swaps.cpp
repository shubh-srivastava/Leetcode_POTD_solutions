// 2nd December 2026

class DSU{
    public:
    vector<int>par,size;

    DSU(int n){
        par.resize(n);
        size.resize(n,1);

        for(int i=0;i<n;i++){
            par[i] = i;
        }
    }

    int find(int u){
        if(u == par[u]){
            return u;
        }
        return par[u] = find(par[u]);
    }

    void ubs(int u,int v){
        int Uparu = find(u);
        int Uparv = find(v);

        if(Uparu == Uparv){
            return;
        }

        if(size[Uparu] > size[Uparv]){
            par[Uparv] = Uparu;
            size[Uparu] += size[Uparv];
        }
        else{
            par[Uparu] = Uparv;
            size[Uparv] += size[Uparu];
        }
    }
};
class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs){
        int n = s.size();
        DSU ds(n);
        unordered_map<int,vector<char>>mp;
        for(auto it : pairs){
            ds.ubs(it[0],it[1]);
        }                       
        for(int i=0;i<n;i++){
            // cout<<ds.find(i)<<" "<<s[i]<<endl;
            mp[ds.find(i)].push_back(s[i]);
        }
        // cout<<mp.size()<<endl;
        for(auto &it : mp){
            sort(it.second.begin(),it.second.end(),greater<char>());
            // cout<<"one"<<endl;
        }        

        for(int i=0;i<n;i++){
            int p = ds.find(i);
            s[i] = mp[p].back();
            // cout<<p<<" "<<s[i]<<endl;
            mp[p].pop_back();
            
        }
        return s;
    }
};