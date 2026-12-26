## Union Find
1. Union Find by Rank
2. Union Find by Size

### Union Find by Rank
```cpp
int find(int u, vector<int>& parent){
    if(parent[u] == u){
        return u;
    }
    return parent[u] = find(parent[u], parent);
}
void union(int u, int v, vector<int>& parent, vector<int>& rank){
    u = find(u, parent);
    v = find(v, parent);
    if(u != v){
        if(rank[u] < rank[v]){
            swap(u, v);
        }
        parent[v] = u;
        if(rank[u] == rank[v]){
            rank[u]++;
        }
    }
}
isConnected(int u, int v, vector<int>& parent){
    return find(u, parent) == find(v, parent);
}

int main (){
    int n = 5;
    vector<int> parent(n), rank(n, 0);
    for(int i = 0; i < n; i++)
        parent[i] = i;
    union(0, 1, parent, rank);
    union(1, 2, parent, rank);
    union(3, 4, parent, rank);
    cout << isConnected(0, 2, parent) << endl;
    cout << isConnected(3, 4, parent) << endl;
    cout << isConnected(0, 4, parent) << endl;
}

```
