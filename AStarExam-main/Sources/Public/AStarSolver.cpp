#include "AStarSolver.h"
#include <algorithm>
#include "../Private/Grid.h"
#include <vector>

std::vector<PathNode> AStarSolver::SolveGrid(const Grid& _Grid, Coord Start, Coord Target) {
    std::vector<PathNode> ResultPath = {};

    std::vector<Node> openList;
  
    auto getNeighgborIndex = [&](size_t curent_Index)
        {
            int row = curent_Index / _Grid.SizeX;
            int col = curent_Index / _Grid.SizeY;
            std::vector<size_t> results;
        };

    auto Equal = [&](Node& node, Coord& coord)
        {
            return node.X() == coord.X  && node.Y() == coord.Y;
        };
    
    auto F = [&](const Node node) {};

    auto G = [&](const Node node) {};


    //while(!openList.empty()&&openList.size() < (){}

    return ResultPath;
}
