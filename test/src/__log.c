#include "__log.h"

int __SCREEN_LOG_LEVEL=0;
int __FILE_LOG_LEVEL=0;
char __FILE_LOG_PATH[100];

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
                LOG_VERBOSE(LOG,"remove %s",filepath);
            }
        }
    }
    closedir(LogFolder);
}

void setLogPath(const char* path){
    strcpy(__FILE_LOG_PATH,path);
}