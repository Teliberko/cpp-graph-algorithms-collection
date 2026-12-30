#include "../include/algorithms.hpp"

std::vector<int> Kahn_Algorithm(const Graph& graph){ 
    int current;
    int size = graph.getSize();
    std::queue<int> q;
    std::vector<Edge> inputEdges;
    std::vector<int> in_degree(size,0);
    std::vector<int> result;

    for(int i =0; i<size;i++){
        inputEdges = graph.getEdges(i);
        for(int j = 0;j<inputEdges.size();j++){
            in_degree[inputEdges[j].to]++;
        }
    }

    for(int i = 0; i<size;i++){
        if(in_degree[i] == 0){
            q.push(i);
            in_degree[i] = -1;
        }
    }


    while(!q.empty()){
        current = q.front();
        result.push_back(current);
        inputEdges = graph.getEdges(current);
        for(int i =0;i<inputEdges.size();i++){
            int to = inputEdges[i].to;
            in_degree[to]--;
            if(in_degree[to] == 0){
                q.push(to);
                in_degree[to] = -1;
            }
        }
        q.pop();
    }
    if(result.size() < size){
        std::cout<<"Graph have a cycle"<<std::endl;
        result.clear();
        return result;
    }
    else{
        return result;
    }
}

