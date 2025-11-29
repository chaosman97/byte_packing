#include "byte_packing.h"
//LSB is in index 0 MSB is in index 7

void set(uint8_t* byte, int index){
    *byte=*byte|(0x01<<index);
    return;
}

void clear(uint8_t* byte, int index){
    *byte=*byte&~(0x01<<index);
    return;
}

void toggle(uint8_t* byte, int index){
    *byte=*byte^(0x01<<index);
    return;
}

int get(uint8_t* byte, int index){
    return (*byte>>index)&1;
}
