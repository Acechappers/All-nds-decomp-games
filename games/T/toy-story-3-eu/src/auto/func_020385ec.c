#include "m2c.h"

M2C_UNK func_02036cf0(void *, s32, s32);            /* extern */
M2C_UNK func_020ec280(s32, void *);                 /* extern */
extern s32 data_021b2484;

void func_020385ec(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0x5E0811B3) {
        if (arg1 == 0x73B1E248) {
            func_020ec280(data_021b2484, arg0);
            M2C_FIELD(arg0, s32 *, 0x290) = (s32) (M2C_FIELD(arg0, s32 *, 0x290) + arg2);
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x294) = (s32) (arg2 * 0xF4240);
        func_020ec280(data_021b2484, NULL);
    }
    func_02036cf0(arg0, arg1, arg2);
}
