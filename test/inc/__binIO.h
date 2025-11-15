#ifndef __BIN_IO__
#define __BIN_IO__
#include "stdio.h"
#include "stdlib.h"

#define READ_BIN(data,FileLen,dtype,filePath) \
    dtype* data;\
    long FileLen;\
    do{\
        FILE* __binfile;\
        __binfile = fopen(filePath,"rb");\
        if(!__binfile){\
            FileLen = 0;\
            break;\
        }\
        fseek(__binfile,0L,SEEK_END);\
        long __binFileSize=ftell(__binfile);\
        fseek(__binfile, 0, SEEK_SET);\
        data = (dtype*)malloc(__binFileSize);\
        fread(data,sizeof(char),__binFileSize,__binfile);\
        fclose(__binfile);\
        FileLen = __binFileSize/sizeof(dtype);\
    }while(0);

#define WRITE_BIN(data,FileLen,dtype,filePath) \
    __write_bin((char*)&data,FileLen*sizeof(dtype),filePath);

void __write_bin(char *data,long binFileLen,const char* filePath){
    FILE* __binfile;
    __binfile = fopen(filePath,"wb");
    if(!__binfile) return;
    fwrite(data,sizeof(char),binFileLen,__binfile);
    fclose(__binfile);
}

#endif //__BIN_IO__