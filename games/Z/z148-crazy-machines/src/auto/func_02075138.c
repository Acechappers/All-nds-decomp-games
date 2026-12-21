#include "m2c.h"

void *func_0205a064(s32);                           /* extern */
s32 func_020aa884(s32, s8);                         /* extern */
M2C_UNK func_020c76a8(s32, s32);                    /* extern */
M2C_UNK func_020c77f0(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020cd140();                            /* extern */
extern s32 data_02151ac4;

void func_02075138(void *arg0) {
    data_02151ac4 = 1;
    if (func_020aa884(M2C_FIELD(func_0205a064(M2C_FIELD(arg0, s32 *, 0x10)), s32 *, 0x334),
                      (s8) M2C_FIELD(arg0, s32 *, 0x38)) != 0) {
        func_020cd140();
    }
    func_020c76a8(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0xC));
    func_020c77f0(M2C_FIELD(arg0, s32 *, 0x10), 0x21, 0);
}
