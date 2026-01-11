#include <stdio.h>
#include <stdint.h>

typedef union _UInt64 {
    uint64_t x64;
    uint32_t x32;
    uint16_t x16;
    uint8_t x08;

} UnionUInt64;



int main (){
    UnionUInt64 a;
    //a.x64 = 0xFC084; //20 bits
    a.x64 = 0x1234567890ABCDEF; // unions data will share the same memory
    a.x08 = 'A';
    a.x16 = 0x1122;
    a.x32 = 0x11220099;


    printf("\n\n x64 = %llx \n\n", a.x64);
    printf("\n\n x32 = %x \n\n", a.x32);
    return 0;

}