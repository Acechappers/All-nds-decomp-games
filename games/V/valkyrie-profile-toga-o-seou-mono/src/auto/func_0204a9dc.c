#include "m2c.h"

M2C_UNK func_0204a9c4();                 /* extern */
s32 func_0204ac44();           /* extern */

void func_0204a9dc(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 0x24);
    M2C_FIELD(arg0, s32 *, 0x24) = arg1;
    M2C_FIELD(arg0, s32 *, 4)    = func_0204ac44(arg0, M2C_FIELD(arg0, s32 *, 0x1C), arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0x10) = arg3;
    M2C_FIELD(arg0, s32 *, 0x14) = arg4;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    if ((arg2 <= 0) && (arg3 <= 0)) {
        M2C_FIELD(arg0, s8 *, 0) = 2;
        func_0204a9c4(arg0, arg1);
        return;
    }
    M2C_FIELD(arg0, s8 *, 0) = 1;
}
