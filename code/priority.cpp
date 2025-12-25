//keep in mind to use which comparator to use 
//check infinity size

using piii = pair<pii, int>;

struct CustomComparator {
    bool operator()(const piii &a, const piii &b) const {
        if (a.first.first != b.first.first)
            return a.first.first > b.first.first; // Minimize first value
        return a.first.second < b.first.second;  // Maximize second value
    }
};
priority_queue<piii, vector<piii>, CustomComparator> pqa;

priority_queue<pair<int, array<int, 3>>, vector<pair<int, array<int, 3>>>, greater<>> pq;
    pq.push({0, {s1, s2, 0}});
 
    while (!pq.empty()) {
    auto top = pq.top(); pq.pop();
    int d = top.first;
    array<int, 3> u = top.second;
    int x = u[0], y = u[1], state = u[2];
 
    if (vis[x][y][state]) continue;
    vis[x][y][state] = 1;
 
    if (state == 0) {
        for (auto &nx : ga[x]) {
            if (!vis[nx][y][1] && dist[nx][y][1] > d) {
                dist[nx][y][1] = d;
                pq.push({dist[nx][y][1], {nx, y, 1}});
            }
        }
    } else {
        for (auto &ny : gb[y]) {
            int cost = d + abs(ny - x);
            if (!vis[x][ny][0] && dist[x][ny][0] > cost) {
                dist[x][ny][0] = cost;
                pq.push({dist[x][ny][0], {x, ny, 0}});
            }
        }
    }
}