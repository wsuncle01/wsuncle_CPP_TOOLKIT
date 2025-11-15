#ifndef __LOG_H__
#define __LOG_H__

#include "stdio.h"
#include "string.h"
#include "dirent.h"
#define NONE 0
#define ERROR 1
#define WARNING 2
#define INFO 3
#define DEBUG 4
#define VERBOSE 5

extern int __SCREEN_LOG_LEVEL;
extern int __FILE_LOG_LEVEL;
extern char __FILE_LOG_PATH[100];

#define SCREEN_LOG(level,format,...) \
    do{\
        if(level <= __SCREEN_LOG_LEVEL){\
            char* fileName;\
            fileName=strrchr(__FILE__,'/') + 1;\
            printf("[%s]<%s>::%d::(%s) " format "\n",#level,fileName,__LINE__,__FUNCTION__,##__VA_ARGS__);\
        }\
    }while(0);


#define FILE_LOG(level,logName,format,...) \
    do{\
        if(level <= __FILE_LOG_LEVEL){\
            FILE* file;\
            char filePath[100];\
            sprintf(filePath,"%s/%s.dump",__FILE_LOG_PATH,#logName);\
            file = fopen(filePath,"a");\
            char* fileName;\
            fileName=strrchr(__FILE__,'/') + 1;\
            fprintf(file,"[%s]<%s>::%d::(%s) " format "\n",#level,fileName,__LINE__,__FUNCTION__,##__VA_ARGS__);\
            fclose(file);\
        }\
    }while(0);

#define LOG_NONE(logName,format,...) FILE_LOG(NONE,logName,format,##__VA_ARGS__);SCREEN_LOG(NONE,format,##__VA_ARGS__);
#define LOG_ERROR(logName,format,...) FILE_LOG(ERROR,logName,format,##__VA_ARGS__);SCREEN_LOG(ERROR,format,##__VA_ARGS__);
#define LOG_WARNING(logName,format,...) FILE_LOG(WARNING,logName,format,##__VA_ARGS__);SCREEN_LOG(WARNING,format,##__VA_ARGS__);
#define LOG_INFO(logName,format,...) FILE_LOG(INFO,logName,format,##__VA_ARGS__);SCREEN_LOG(INFO,format,##__VA_ARGS__);
#define LOG_DEBUG(logName,format,...) FILE_LOG(DEBUG,logName,format,##__VA_ARGS__);SCREEN_LOG(DEBUG,format,##__VA_ARGS__);
#define LOG_VERBOSE(logName,format,...) FILE_LOG(VERBOSE,logName,format,##__VA_ARGS__);SCREEN_LOG(VERBOSE,format,##__VA_ARGS__);

void setLogPath(const char* path);

void ClearLog();

#endif //__LOG__