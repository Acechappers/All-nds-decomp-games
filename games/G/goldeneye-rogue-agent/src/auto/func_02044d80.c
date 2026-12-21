/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_020baa4c;
extern M2C_UNK data_020cf154;

void func_02044d80(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)    = (s32) M2C_FIELD(&data_020cf154, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4)    = (s32) M2C_FIELD(&data_020cf154, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8)    = (s32) M2C_FIELD(&data_020cf154, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x18) = 0x7FFFFFFF;
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) M2C_FIELD(&data_020baa4c, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(&data_020baa4c, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(&data_020baa4c, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
}
