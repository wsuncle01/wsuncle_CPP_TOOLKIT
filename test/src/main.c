#include "stdio.h"
#include "__log.h"
#include "string.h"

int main(int argc,char** agrv){
    // printf("Hellow world\n");
    __SCREEN_LOG_LEVEL = 5;
    __FILE_LOG_LEVEL = 5;
    setLogPath(agrv[1]);
    ClearLog();
    LOG_INFO(MAIN,"Hello World!");
    char * pch;
    pch=strrchr(__FILE__,'/') + 1;
    LOG_INFO(MAIN,"%s",pch);
    return 0;
}