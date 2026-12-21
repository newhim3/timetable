#pragma once
#include "Graph.h"

// TODO 3：每轮清空访问标记，寻找增广路径。
// teacherOfCourse[j] 为课程 j 的教师下标，-1 表示未排。
bool augment(const Graph &g, int teacher, std::vector<int> &visited,
             std::vector<int> &teacherOfCourse);
int maximumMatching(const Graph &g, std::vector<int> &teacherOfCourse);
