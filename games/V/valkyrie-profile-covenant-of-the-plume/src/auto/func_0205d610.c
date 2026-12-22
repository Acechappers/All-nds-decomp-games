/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02003224();                     /* extern */

void func_0205d610(void) {
    s32 var_r0;

    if (*(s32 *) 0x04000000 & 8) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        *(s32 *) 0x04000010 = 0;
    } else {
        func_02003224(0);
    }
    M2C_FIELD((void *) 0x04000014, s32 *, 0)   = 0;
    M2C_FIELD((void *) 0x04000014, s32 *, 4)   = 0;
    M2C_FIELD((void *) 0x04000014, s32 *, 8)   = 0;
    M2C_FIELD((void *) 0x04001010, s32 *, 0)   = 0;
    M2C_FIELD((void *) 0x04001010, s32 *, 4)   = 0;
    M2C_FIELD((void *) 0x04001010, s32 *, 8)   = 0;
    M2C_FIELD((void *) 0x04001010, s32 *, 0xC) = 0;
}
