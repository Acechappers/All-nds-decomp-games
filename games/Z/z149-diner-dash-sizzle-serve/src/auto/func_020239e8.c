/* compiler: 2.0/sp1p5 -flag no-opt_rebuildconditionals */
#include "m2c.h"

s32 func_02023a58();                                /* extern */
extern M2C_UNK data_020d1820;

s32 func_020239e8(s32 arg0) {
    M2C_FIELD(&data_020d1820, s32 *, 0x10) = 0;
    M2C_FIELD(&data_020d1820, s32 *, 0x34) = 0;
    M2C_FIELD(&data_020d1820, s32 *, 0x50) = 0;
    M2C_FIELD(&data_020d1820, s16 *, 0)    = 0;
    M2C_FIELD(&data_020d1820, s16 *, 6)    = 1;
    M2C_FIELD(&data_020d1820, s32 *, 0x30) = 0;
    M2C_FIELD(&data_020d1820, s32 *, 0xA0) = 0;
    M2C_FIELD(&data_020d1820, s16 *, 0xA4) = 0;
    M2C_FIELD(&data_020d1820, s32 *, 0x24) = 0;
    M2C_FIELD(&data_020d1820, s32 *, 0x4C) = arg0;
    if (func_02023a58() == 0) {
        return 0;
    }
    return 1;
}
