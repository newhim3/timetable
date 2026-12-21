#pragma once
#include <string>
#include <vector>

struct Graph {
    std::vector<std::string> teachers, courses;
    std::vector<std::vector<int>> canTeach; // [教师下标][课程下标]
};

// TODO 1：建立矩阵，按教师和课程下标修改授课资格。
void setEdge(Graph &g, int teacher, int course, bool enabled);

// 按已有教师和课程数量初始化全零矩阵。
void initGraph(Graph &g);
bool hasEdge(const Graph &g, int teacher, int course);
