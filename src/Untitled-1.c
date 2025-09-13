#include <stdio.h>  // 包含标准输入输出头文件

int main() {        // 主函数，程序入口
    // 定义一个字符数组存储用户名字
    char name[20];
    
    // 输出提示信息
    printf("请输入你的名字：");
    
    // 读取用户输入
    scanf("%19s", name);  // %19s防止输入溢出数组
    
    // 输出个性化问候
    printf("你好，%s！欢迎学习C语言！\n", name);
    
    return 0;  // 程序正常结束
    
}