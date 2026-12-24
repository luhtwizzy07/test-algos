def dfs(graph, visited, v):
    visited[v] = True

    for to in graph[v]:
        dfs(graph, visited, to)