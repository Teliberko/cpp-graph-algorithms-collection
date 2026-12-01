#include "../include/algorithms.hpp"


void connectedComponents(const Graph& graph){
    std::string namescc = "Weakly connected components";
    std::string namewcc = "Strongly connected components";
    std::string nameconcom = "Connected components";
    std::vector<std::vector<int>> wcc;
    std::vector<std::vector<int>> scc;
    std::vector<std::vector<int>> cc;
    int type;

    type = graph.getType();

    switch(type)
    {
        case 1:
        {
            Graph copy = graph;
            copy.convertType();
            wcc = undirectedConCom(copy); 
            scc = SCC(graph);
            printOutput(wcc, namewcc);
            printOutput(scc,namescc);
            break;
        }
        case 2:
        {
            cc = undirectedConCom(graph);
            printOutput(cc,nameconcom);
            break;
        }
        default:
        {
            break;
        }
    }

}




std::vector<std::vector<int>> undirectedConCom(const Graph& graph){
    int size = graph.getSize();
    int step = 0;
    std::vector<std::vector<int>> resultComponents;
    std::vector<bool> visited(size,false);
    for(int i =0;i<size;i++){
        if(visited[i] == false){
            resultComponents.push_back(bfs(graph,i));
            for(int j = 0; j<resultComponents[step].size();j++){
                visited[resultComponents[step][j]] = true;
            }
            step++;
        }
    }

    return resultComponents;
}

std::vector<std::vector<int>> SCC(const Graph& graph){ //Kosaraju-Sharir alghorithm
    int size = graph.getSize();
    std::vector<std::vector<int>> resultComponents;
    std::vector<bool> visited(size,false);
    std::vector<int> order;

    for(int i = 0; i<size;i++){
        if(!visited[i]){
            recursiveDfs(graph,i,visited,order,1);
        }
    }
    
    for(int i =0;i<visited.size();i++) visited[i] = false;
    Graph copy = graph;
    copy.transpose();

    for(int i = size -1; i >= 0; i--){
        int vertex = order[i];
        if(!visited[vertex]){
            std::vector<int> component;
            recursiveDfs(copy,vertex,visited,component,2);
            resultComponents.push_back(component);
        }
    }
    return resultComponents;
}

