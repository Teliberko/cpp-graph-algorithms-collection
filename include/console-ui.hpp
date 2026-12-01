#pragma once
#include "graph.hpp"
#include "console-ui.hpp"


void options();
void printOutput(std::vector<int>& list,const std::string& text);
void printOutput(std::vector<std::vector<int>>& list,const std::string& text);
int getValue(const std::string& text);
int getValue();