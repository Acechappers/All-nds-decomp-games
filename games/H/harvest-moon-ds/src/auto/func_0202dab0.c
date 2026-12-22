#include "engine.h"
#include "m2c.h"

#include "m2c.h"

void func_0202dab0(s32 arg0, s32 arg1) {
    s32 temp_lr;
    u16 temp_ip;
    void *temp_lr_2;

    temp_ip                            = M2C_FIELD(arg0, u16 *, 0x5B8);
    temp_lr                            = arg0 + 0xB8;
    *(s32 *) (temp_lr + (temp_ip * 8)) = arg1;
    temp_lr_2                          = temp_lr + (temp_ip * 8);
    M2C_FIELD(temp_lr_2, s8 *, 4)      = 0;
    M2C_FIELD(temp_lr_2, s16 *, 6)     = (s16) ((M2C_FIELD(arg0, u16 *, 0x22) * 8) + ((s32) M2C_FIELD(arg1, s32 *, 8) >> 8));
    M2C_FIELD(arg0, u16 *, 0x5B8)      = (u16) (M2C_FIELD(arg0, u16 *, 0x5B8) + 1);
    M2C_FIELD(arg1, s32 *, 8)          = (s32) ((M2C_FIELD(temp_lr_2, s16 *, 6) - M2C_FIELD(arg0, u16 *, 0x1C)) << 8);
}