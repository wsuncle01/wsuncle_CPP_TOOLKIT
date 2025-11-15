#include "__dtype.h"
#include "string.h"
#include "__binIO.h"
#include "__log.h"

void testMemWr(){
    data_t MemWr[3];
    for(int i=0;i<3;i++){
        strcpy(MemWr[i].addr,"5A5A5A5A5A5A5A5A");
        LOG_DEBUG(MEM,"%s",MemWr[i].addr)
        strcpy(MemWr[i].data,"7F");
        LOG_DEBUG(MEM,"%s",MemWr[i].data)
    }
    WRITE_BIN(MemWr,sizeof(MemWr)/sizeof(data_t),data_t,"./test_mem");
}