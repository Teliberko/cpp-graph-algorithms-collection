#include "../include/graph.hpp"
#include "../include/algorithms.hpp"
#include "../include/console-ui.hpp"

int main(){
    int key = 1;
    int choice;
    Graph graph(1); 
    std::vector<int> list;

    graph.initGraph();
    graph.displayGraph();

    while(key){
        options();

        choice = getValue();
        switch(choice){
            case(1):
                list = bfs(graph);
                printOutput(list, "BFS");
            break;
            case(2):
                list = dfs(graph);
                printOutput(list, "DFS");
            break;
            case(3):
                connectedComponents(graph);
            break;
            case(4):
                list = Kahn_Algorithm(graph);
                printOutput(list,"Topological sort");
            case(5):
                graph.transpose();
            break;
            case(6):
                graph.convertType();
            break;
            case(7):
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