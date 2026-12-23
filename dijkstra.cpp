#include <vector>
#include <queue>
#include <limits>
#include <functional>
#include <utility>

using namespace std;

vector<long long> Dijkstra(
    const vector<vector<pair<int, int>>>& graph,
    int start)
{
    const long long INF = numeric_limits<long long>::max();
    int n = graph.size();

    vector<long long> dist(n, INF);

    using State = pair<long long, int>;

    priority_queue<State, vector<State>, greater<State>> pq;

    dist[start] = 0;
    pq.push({0, start});

    while (!pq.empty())
    {
        auto [d, v] = pq.top();
        pq.pop();

        if (d > dist[v])
            continue;

        for (auto [to, weight] : graph[v])
        {
            if (dist[v] + weight < dist[to])
            {
                dist[to] = dist[v] + weight;
                pq.push({dist[to], to});
            }
        }
    }

    return dist;
}