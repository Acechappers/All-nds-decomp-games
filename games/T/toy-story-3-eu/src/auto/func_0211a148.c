#include "m2c.h"

M2C_UNK func_020a083c();                            /* extern */
M2C_UNK func_020dad70(void *);                      /* extern */
extern void *data_021b23c8;

void func_0211a148(void *arg0, u32 arg1, s32 arg2) {
    switch (arg1) {                                 /* irregular */
        case 0xCD82412E:
            M2C_FIELD(data_021b23c8, s32 *, 0x38) = arg2;
            func_020dad70(data_021b23c8 + 0x28);
            return;
        case 0xE73F50C7:
            M2C_FIELD(arg0, s32 *, 0x98) = arg2;
            return;
        case 0x3FA41393:
            M2C_FIELD(arg0, s32 *, 0x9C) = arg2;
            return;
        case 0x437C97AF:
            M2C_FIELD(arg0, s32 *, 0xA4) = arg2;
            return;
        case 0x84AE4FAB:
            M2C_FIELD(arg0, s32 *, 0xA8) = arg2;
            return;
        default:
            func_020a083c();
            return;
    }
}
