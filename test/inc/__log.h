#ifndef __LOG__
#define __LOG__

#include "stdio.h"
#include "string.h"
#include "dirent.h"
#define NONE 0
#define ERROR 1
#define WARNING 2
#define INFO 3
#define DEBUG 4
#define VERBOSE 5

int __SCREEN_LOG_LEVEL = 0;
int __FILE_LOG_LEVEL = 0;
char __FILE_LOG_PATH[100];

#define SCREEN_LOG(level,format,...) \
    do{\
        if(level <= __SCREEN_LOG_LEVEL){\
            char* fileName;\
            fileName=strrchr(__FILE__,'/') + 1;\
            printf("[%s]<%s>::%d::(%s) " format "\n",#level,fileName,__LINE__,__FUNCTION__,##__VA_ARGS__);\
        }\
    }while(0);

// #define SCREEN_LOG_NONE(format,...) SCREEN_LOG(NONE,format,##__VA_ARGS__);
// #define SCREEN_LOG_ERROR(format,...) SCREEN_LOG(ERROR,format,##__VA_ARGS__);
// #define SCREEN_LOG_WARNING(format,...) SCREEN_LOG(WARNING,format,##__VA_ARGS__);
// #define SCREEN_LOG_INFO(format,...) SCREEN_LOG(INFO,format,##__VA_ARGS__);
// #define SCREEN_LOG_DEBUG(format,...) SCREEN_LOG(DEBUG,format,##__VA_ARGS__);
// #define SCREEN_LOG_VERBOSE(format,...) SCREEN_LOG(VERBOSE,format,##__VA_ARGS__);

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

void setLogPath(const char* path){
    strcpy(__FILE_LOG_PATH,path);
}

void ClearLog(){
    DIR *LogFolder = opendir(__FILE_LOG_PATH);
    struct dirent *next_file;
    char filepath[256];

    while ( (next_file = readdir(LogFolder)) != NULL )
    {
        // skip "." and ".." entries
        if (strcmp(next_file->d_name, ".")==0 || strcmp(next_file->d_name, "..")==0)
            continue;

        // build the path for each file in the folder
        const char *fileName = next_file->d_name;
        int FileNameLen = strlen(fileName);
        if(FileNameLen >= 5){
            const char *suffix = fileName + (FileNameLen - 5);
            if(strcmp(suffix,".dump") == 0){
                sprintf(filepath,"%s/%s",__FILE_LOG_PATH,fileName);
                remove(filepath);
                LOG_INFO(LOG,"%s",filepath);
            }
        }
    }
    closedir(LogFolder);
}

#endif //__LOG__