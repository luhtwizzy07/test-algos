def dfs(graph, visited, v):
    visited[v] = True

    for to in graph[v]:
        if not visited[to]:
            dfs(graph, visited, to)