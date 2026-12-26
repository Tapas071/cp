### Dijkstra's Algorithm
```cpp
// here dist is the vector which stores the distance of each node from the source node and the initial value of the dist vector is INT_MAX

void dijkstra(vector<vector<pair<int, int>>>& graph, vector<int>& dist, int source){
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq; 
    pq.push({0, source});
    dist[source] = 0;
    while(!pq.empty()){
        int current_node = pq.top().second; 
        int current_dist = pq.top().first;  
        pq.pop();
        if(current_dist > dist[current_node]) continue;
        for(auto neighbour : graph[current_node]){
            int neighbour_node = neighbour.first;
            int neighbour_dist = neighbour.second; // distance from current node to neighbour node
            if(dist[current_node] + neighbour_dist < dist[neighbour_node]){
                dist[neighbour_node] = dist[current_node] + neighbour_dist;
                pq.push({dist[neighbour_node], neighbour_node});
            }
        }
    }
}
```
