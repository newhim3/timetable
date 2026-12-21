# B12 教务排课

VS Code 打开整个“课表”文件夹，Ctrl+Shift+B 编译全部 src/*.cpp。在根目录终端运行 .\build\schedule.exe。目前只输出框架就绪提示。

| 文件 | 负责内容 |
|---|---|
| Graph | 教师、课程、资格矩阵和修改操作 |
| FileManager | 从 data/sample.txt 读入，向 output/schedule.txt 写结果 |
| Matching | 增广路径与最大匹配 |
| src/main.cpp | 串联以上步骤 |

include 放声明，src 放同名实现。build 只存编译产物。新增 cpp 后重新构建即可。

样例第一行依次为教师数、课程数、授课资格数，接下来两行分别列出教师编号和课程编号。剩下每行是一对有授课资格的教师和课程。编号是字符串，矩阵下标从 0 开始。

手算验收：T1 可以教 C1、C2，T2 只能教 C1。若先给 T1 分配 C1，随后需要让 T1 改教 C2，才能给 T2 留出 C1。最终匹配数为 2，C3 未排。
