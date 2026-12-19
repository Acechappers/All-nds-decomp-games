/* compiler: 2.0/sp1p5 -O2,p */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_02190d3c;

s32 func_0208eda8(s32 arg0) {
    void *var_ip;

    var_ip                         = arg0 + 4;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02190d3c;
    do {
        M2C_FIELD(var_ip, s32 *, 8)    = 0;
        M2C_FIELD(var_ip, s8 *, 0xC)   = 0;
        M2C_FIELD(var_ip, s8 *, 0xD)   = 0;
        M2C_FIELD(var_ip, s8 *, 0xE)   = 1;
        M2C_FIELD(var_ip, s8 *, 0xF)   = 0;
        M2C_FIELD(var_ip, s32 *, 0x10) = 0;
        var_ip += 0x2C;
    } while ((u32) var_ip < (u32) (arg0 + 0x15D8));
    M2C_FIELD(arg0, s32 *, 0x15E0) = 0;
    M2C_FIELD(arg0, s8 *, 0x15E4)  = 0;
    M2C_FIELD(arg0, s8 *, 0x15E5)  = 0;
    M2C_FIELD(arg0, s8 *, 0x15E6)  = 1;
    M2C_FIELD(arg0, s32 *, 0x15F8) = 0;
    M2C_FIELD(arg0, s8 *, 0x15FC)  = 0;
    M2C_FIELD(arg0, s8 *, 0x15FD)  = 0;
    M2C_FIELD(arg0, s8 *, 0x15FE)  = 1;
    return arg0;
}
