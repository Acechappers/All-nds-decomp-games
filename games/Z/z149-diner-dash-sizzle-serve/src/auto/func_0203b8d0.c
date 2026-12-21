#include "engine.h"
#include "m2c.h"

M2C_UNK func_0203afdc(M2C_UNK);

extern M2C_UNK data_020e230c;
extern M2C_UNK data_020e2a60;

s32 func_0203b8d0(s32 arg0) {
    s32 temp_r0;

    if (*((u8 *) ((s8 *) &data_020e2a60 + (arg0 << 5))) != 0) {
        temp_r0 = func_0203afdc(arg0);
        if ((temp_r0 != 0) && (M2C_FIELD(temp_r0, s32 *, 0x1C) == M2C_FIELD(&data_020e230c, s32 *, 0xBD4))) {
            return 1;
        }
    }
    return 0;
}
