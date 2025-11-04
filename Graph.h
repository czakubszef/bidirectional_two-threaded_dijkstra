#include <bits/stdc++.h>
#include <random>

#ifndef BIDIRECTIONAL_TWO_THREADED_DIJKSTRA_GRAPH_H
#define BIDIRECTIONAL_TWO_THREADED_DIJKSTRA_GRAPH_H


class Graph {
public:
    std::vector<std::vector<std::pair<int, int>>> adjList;

    Graph(int vertices, int density);

    void addEdge(int u, int v, int weight);
};


#endif //BIDIRECTIONAL_TWO_THREADED_DIJKSTRA_GRAPH_H
