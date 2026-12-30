#pragma once
#include "graph.hpp"
#include "console-ui.hpp"
#include <queue>
#include <stack>

//BFS
std::vector<int> bfs(const Graph& graph);
std::vector<int> bfs(const Graph& graph, int start);

//DFS
std::vector<int> dfs(const Graph& graph);
std::vector<int> dfs(const Graph& graph, int start);
void recursiveDfs(const Graph& graph, int start, 
    std::vector<bool>& visited, std::vector<int>& result, int mode);


//CONNECTED COMPONENTS
void connectedComponents(const Graph& graph); //main fuction for each types
std::vector<std::vector<int>> undirectedConCom(const Graph& graph); //also WCC for directed graph
std::vector<std::vector<int>> SCC(const Graph& graph); //for directed

//TOPOLOGICAL SORT ALL FOR DIRECTED 
std::vector<int> Kahn_Algorithm(const Graph& graph); //O(V + E)