#include "stdio.h"
#include "__log.h"
#include "__binIO.h"
#include "string.h"
#include "__dtype.h"


int main(int argc,char** agrv){
    // printf("Hellow world\n");
    __SCREEN_LOG_LEVEL = 4;
    __FILE_LOG_LEVEL = 4;
    setLogPath(agrv[1]);
    ClearLog();
    LOG_INFO(MAIN,"Hello World!");
    char * pch;
    pch=strrchr(__FILE__,'/') + 1;
    LOG_INFO(MAIN,"%s",pch);
    double a[5] = {1, 2, 3, 4, 5};
    WRITE_BIN(a,5,double,"./test_bin");
    READ_BIN(b,bFileLen,unsigned int,"./test_bin");
    for(int i=0;i<bFileLen;i++){
        LOG_WARNING(READ_DATA,"b[%d]=0x%04x",i,b[i]);
    }

    READ_BIN(c,cFileLen,unsigned short,"./test_bin");
    for(int i=0;i<cFileLen;i++){
        LOG_DEBUG(READ_DATA,"c[%d]=0x%04x",i,c[i]);
    }
    testMemWr();
    return 0;
}