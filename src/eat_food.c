#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(NULL)); // 初始化随机种子一次

    int month, week, day, num;

    for (month = 1; month <= 12; month++) { // 处理1月到12月
       

        if (month == 2) { // 二月，28天
            for (week = 1; week <= 4; week++) {
                for (day = 1; day <= 7; day++) {
                     num = rand() % 100 + 1; // 每天生成一个随机数
                    if (num % 2 == 0) {
                        printf("这是第%d个月的第%d周的第%d天去吃饭去吧\n", month, week, day);
                    } else {
                        printf("这是第%d个月的第%d周的第%d天在学一会\n", month, week, day);
                    }
                }
            }
        } else if (month == 1 || month == 3 || month == 5 || month == 7 || month == 8 || month == 10 || month == 12) { 
            // 处理大月（31天）
            for (week = 1; week <= 5; week++) {
                int daysInWeek = (week == 5) ? 3 : 7;
                for (day = 1; day <= daysInWeek; day++) {
                     num = rand() % 100 + 1; // 每天生成一个随机数
                    if (num % 2 == 0) {
                        printf("这是第%d个月的第%d周的第%d天去吃饭去吧\n", month, week, day);
                    } else {
                        printf("这是第%d个月的第%d周的第%d天在学一会\n", month, week, day);
                    }
                }
            }
        } else { 
            // 处理小月（30天）
            for (week = 1; week <= 5; week++) {
                int daysInWeek = (week == 5) ? 2 : 7;
                for (day = 1; day <= daysInWeek; day++) {
                     num = rand() % 100 + 1; // 每天生成一个随机数
                    if (num % 2 == 0) {
                        printf("这是第%d个月的第%d周的第%d天去吃饭去吧\n", month, week, day);
                    } else {
                        printf("这是第%d个月的第%d周的第%d天在学一会\n", month, week, day);
                    }
                }
            }
        }
    }

    return 0;
}