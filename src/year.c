#include <stdio.h>

int main() {
    int year, day, month, i;
    int is_leap = 0;  // 闰年标志
    
    // 输入年份和天数
    printf("请输入年份：");
    scanf("%d", &year);
    printf("请输入天数：");
    scanf("%d", &day);
    
    // 校验天数有效性
    if (day < 1 || day > 366) {
        printf("天数输入无效！\n");
        return 1;
    }
    
    // 判断闰年
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
        is_leap = 1;
    }
    
    // 定义各月天数数组（包含闰年处理）
    int days_in_month[] = {31, 28, 31, 30, 31, 30, 
                          31, 31, 30, 31, 30, 31};
    if (is_leap) {
        days_in_month[1] = 29;  // 闰年二月29天
    }
    
    // 计算最大有效天数
    int max_days = is_leap ? 366 : 365;
    if (day > max_days) {
        printf("该年份最多有%d天！\n", max_days);
        return 1;
    }
    
    // 遍历月份计算日期
    int accumulated = 0;
    for (i = 0; i < 12; i++) {
        if (day <= accumulated + days_in_month[i]) {
            month = i + 1;  // 月份从1开始计数
            break;
        }
        accumulated += days_in_month[i];
    }
    
    // 计算具体日期
    int date = day - accumulated;
    
    // 输出结果
    printf("第 %d 天对应日期：\n", day);
    printf("%04d年%02d月%02d日\n", year, month, date);
    
    return 0;
}