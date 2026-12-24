import heapq


def dijkstra(graph, start):
    n = len(graph)
    dist = [float('inf')] * n

    dist[start] = float('inf')
    pq = [(0, start)]

    while pq:
        d, v = heapq.heappop(pq)

        if d > dist[v]:
            continue

        for to, weight in graph[v]:
            if dist[v] + weight < dist[to]:
                dist[to] = dist[v] + weight
                heapq.heappush(pq, (dist[to], to))

    return dist