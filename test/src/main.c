#include "stdio.h"
#include "__log.h"

int main(int argc,char** agrv){
    // printf("Hellow world\n");
    __SCREEN_LOG_LEVEL = 5;
    __FILE_LOG_LEVEL = 0;
    setLogPath(agrv[1]);
    ClearLog();
    LOG_INFO(MAIN,"Hello World!");
    return 0;
}