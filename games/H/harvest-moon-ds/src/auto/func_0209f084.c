/* compiler: 2.0/sp1p5 -O2,p */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_02190de4;

s32 func_0209f084(s32 arg0) {
    void *var_ip;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02190de4;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s8 *, 0x10)    = 0;
    M2C_FIELD(arg0, s8 *, 0x11)    = 0;
    M2C_FIELD(arg0, s8 *, 0x12)    = 1;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(arg0, s8 *, 0x28)    = 0;
    M2C_FIELD(arg0, s8 *, 0x29)    = 0;
    M2C_FIELD(arg0, s8 *, 0x2A)    = 1;
    M2C_FIELD(arg0, s32 *, 0x3C)   = 0;
    M2C_FIELD(arg0, s8 *, 0x40)    = 0;
    M2C_FIELD(arg0, s8 *, 0x41)    = 0;
    M2C_FIELD(arg0, s8 *, 0x42)    = 1;
    M2C_FIELD(arg0, s8 *, 0x43)    = 0;
    M2C_FIELD(arg0, s32 *, 0x44)   = 0;
    M2C_FIELD(arg0, s32 *, 0x68)   = 0;
    M2C_FIELD(arg0, s8 *, 0x6C)    = 0;
    M2C_FIELD(arg0, s8 *, 0x6D)    = 0;
    M2C_FIELD(arg0, s8 *, 0x6E)    = 1;
    var_ip                         = arg0 + 0x78;
    do {
        M2C_FIELD(var_ip, s32 *, 8)  = 0;
        M2C_FIELD(var_ip, s8 *, 0xC) = 0;
        M2C_FIELD(var_ip, s8 *, 0xD) = 0;
        M2C_FIELD(var_ip, s8 *, 0xE) = 1;
        var_ip += 0x18;
    } while ((u32) var_ip < (u32) (arg0 + 0xC0));
    return arg0;
}
