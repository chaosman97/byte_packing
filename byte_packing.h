#ifndef BYTE_PACKING_H_
#define BYTE_PACKING_H_
#include <stdint.h>
#include <stdio.h>
void set(uint8_t* byte, int index);
void clear(uint8_t* byte, int index);
void toggle(uint8_t* byte, int index);
int get(uint8_t* byte, int index);
#endif