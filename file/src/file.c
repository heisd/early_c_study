#include <stdio.h>
#include <stdlib.h>
int main(){
    const char *FilePath = "../txt/read.txt";
    FILE *write = fopen(FilePath, "a");
    // 使用这个输出到文件
    fprintf(write, "hello world\n");
    fclose(write);
    FILE *read = fopen(FilePath, "r");
    char buf[1024];
    // man手册上
    while(fgets(buf,sizeof(buf),read)!=NULL){
         printf("buf=%s", buf);
    }
   

    return 0;
}