#include "../include/console-ui.hpp"


void options(){
    std::cout<<"===Menu==="<<std::endl;
    std::cout<<"1. BFS"<<std::endl;
    std::cout<<"2. DFS"<<std::endl;
    std::cout<<"3. Connected components"<<std::endl;
    std::cout<<"4. Topological sort"<<std::endl;
    std::cout<<"5. Transpose"<<std::endl;
    std::cout<<"6. Convert type of graph"<<std::endl;
    std::cout<<"7. Show Graph"<<std::endl;
    std::cout<<"0. Exit"<<std::endl;
}

void printOutput(std::vector<int>& list,const std::string& text){
    
    std::cout<<text<<" result: ";
    for(int i = 0; i< list.size();i++){
        char vertex = 'A' + list[i];
        std::cout<<vertex<< " ";
    }
    std::cout<<std::endl;
}


void printOutput(std::vector<std::vector<int>>& list,const std::string& text){
    if(list.size() == 0){
        return;
    }
    std::cout<<text<<" result: ";
        for(int i = 0; i<list.size();i++){
            std::cout<<"{";
            for(int j =0; j<list[i].size();j++){
                std::cout<<list[i][j]<<" ";
            }
            std::cout<<"}";
        }
        std::cout<<std::endl;
}

int getValue(const std::string& text){
    std::string temp;
    int index;
    std::cout<<"==="<<text<<"==="<<std::endl;
    while(true){
        std::cout<<"Select your vertex"<<std::endl;

        std::getline(std::cin,temp);
        try
        {
            index = std::stoi(temp);
            return index;
        }
        catch(const std::exception& )
        {
            std::cerr << "Invalid input. Try again!" << '\n';
        }
    }
}

int getValue(){
    std::string temp;
    int index;
    while(true){
        std::cout<<"Input: "<<std::endl;

        std::getline(std::cin,temp);
        try
        {
            index = std::stoi(temp);
            return index;
        }
        catch(const std::exception& )
        {
            std::cerr << "Invalid input. Try again!" << '\n';
        }
    }
}