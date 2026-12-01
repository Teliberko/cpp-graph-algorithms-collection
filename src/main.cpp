#include "../include/graph.hpp"
#include "../include/algorithms.hpp"
#include "../include/console-ui.hpp"

int main(){
    int key = 1;
    int choice;
    Graph graph(1); 
    std::vector<int> path;

    graph.initGraph();
    graph.displayGraph();

    while(key){
        options();

        choice = getValue();
        switch(choice){
            case(1):
                path = bfs(graph);
                printOutput(path, "BFS");
            break;
            case(2):
                path = dfs(graph);
                printOutput(path, "DFS");
            break;
            case(3):
                connectedComponents(graph);
            break;
            case(4):
                graph.transpose();
            break;
            case(5):
                graph.convertType();
            break;
            case(6):
                graph.displayGraph();
            break;
            case(0):
                key = 0;
            break;
            default:
            break;
        }
    }
    return 0;
}