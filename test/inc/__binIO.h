#ifndef __BIN_IO_H__
#define __BIN_IO_H__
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
    do{\
        FILE* __binfile;\
        __binfile = fopen(filePath,"wb");\
        if(!__binfile) break;\
        fwrite((char*)&data,sizeof(char),FileLen*sizeof(dtype),__binfile);\
        fclose(__binfile);\
    }while(0);

#endif //__BIN_IO__