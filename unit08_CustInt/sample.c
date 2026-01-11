#include <stdio.h>
#include <stdint.h>

typedef struct _BitsType {
    uint8_t b0:1;
    uint8_t b1:1;
    uint8_t b2:1;
    uint8_t b3:1;
    uint8_t b4:1;
    uint8_t b5:1;
    uint8_t b6:1;
    uint8_t b7:1;
} BitsType;

typedef struct _NibbleType {
    uint8_t n0:4;
    uint8_t n1:4;
} NibbleType;

typedef union _CustByte{
    uint8_t by;
    NibbleType nb;
    BitsType bi;
} CustByte;


typedef struct _BytesType{
    CustByte byte0;
    CustByte byte1;
    CustByte byte2;
    CustByte byte3;
    CustByte byte4;
    CustByte byte5;
    CustByte byte6;
    CustByte byte7;
} BytesType;


typedef union _CustUInt64 {
    uint64_t x64;
    BytesType Bytes;
} CustUInt64;


int main (){
    CustUInt64 a;
    a.x64 = 0x1234567890ABCDEF;
    a.Bytes.byte6.by = 0x66;
    a.Bytes.byte6.nb.n0 = 0xC;
    a.Bytes.byte5.bi.b2 = 0;
    a.Bytes.byte4.bi.b6 = 0;
    a.Bytes.byte0.nb.n0 = 0XA;
    a.Bytes.byte0.bi.b7 = 0;
    a.Bytes.byte3.nb.n1 = 0xA;
    a.Bytes.byte2.bi.b3 = 0;
    a.Bytes.byte1.bi.b4 = 1;


    printf("\n\n x64 = %llx \n\n", a.x64);

    return 0;
}