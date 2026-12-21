#pragma once
#include "Graph.h"

// TODO 2：读取人数、课程数、边数和编号，检查数据后建图。
bool loadGraph(const std::string &path, Graph &g);
// TODO 4：输出每门课程对应的教师及未排课程。
bool saveSchedule(const std::string &path, const Graph &g,
                  const std::vector<int> &teacherOfCourse);
