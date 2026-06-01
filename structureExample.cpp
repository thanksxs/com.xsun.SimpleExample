#include <omp.h>
#include <cstdio>

int main()
{
    int var1, var2, var3;
    // serial code
    // 串行代码
    printf("这是串行代码，线程ID: %d\n", omp_get_thread_num());
    // beginning of parallel section.Fork a team of threads
    // 这里是并行执行的代码块的开始。创建一个线程团队
    // Specify that var1 and var2 are private to each thread, and var3 is shared among all threads
    // 指定var1和var2是每个线程私有的变量，var3是所有线程共享的变量
#pragma omp parallel private(var1, var2) shared(var3)
    {
        // 这里是并行执行的代码块
        // var1和var2是每个线程私有的变量
        // var3是所有线程共享的变量
        printf("并行执行的代码块，线程ID: %d\n", omp_get_thread_num());
    }
    // resume serial code 
    // 恢复串行代码

}