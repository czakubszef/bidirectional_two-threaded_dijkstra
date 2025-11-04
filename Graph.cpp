#include "Graph.h"

Graph::Graph(int vertices, int density) {
    adjList.resize(vertices);
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> weightDist(1, 10);
    std::uniform_int_distribution<> vertexDist(0, vertices - 1);

    int totalEdges = (vertices * (vertices - 1) / 2) * density / 100;

    std::set<std::pair<int, int>> existingEdges;

    while (existingEdges.size() < totalEdges) {
        int u = vertexDist(gen);
        int v = vertexDist(gen);
        if (u != v && existingEdges.find({std::min(u, v), std::max(u, v)}) == existingEdges.end()) {
            int weight = weightDist(gen);
            addEdge(u, v, weight);
            existingEdges.insert({std::min(u, v), std::max(u, v)});
        }
    }
}
void Graph::addEdge(int u, int v, int weight) {
    adjList[u].emplace_back(v, weight);
    adjList[v].emplace_back(u, weight);
}