#include <vector>

using namespace std;

void DFS(
    const vector<vector<int>>& graph,
    vector<bool>& visited,
    int v)
{
    visited[v] = true;

    for (int to : graph[v])
    {
        if (!visited[to])
            DFS(graph, visited, to);
    }
}