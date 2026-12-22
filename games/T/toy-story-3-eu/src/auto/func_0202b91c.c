#include "m2c.h"

M2C_UNK func_020e1174(void *, u32, s32);            /* extern */
M2C_UNK func_0212f7b8(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_02130160(M2C_UNK *);                   /* extern */
extern s32 data_021b23c8;
extern M2C_UNK data_021bd1f8;

void func_0202b91c(void *arg0, u32 arg1, s32 arg2) {
    switch (arg1) {                                 /* irregular */
        case 0x2C4B878C:
            M2C_FIELD(arg0, s32 *, 0x860) = arg2;
            break;
        case 0x7CC776ED:
            M2C_FIELD(arg0, s32 *, 0x868) = arg2;
            break;
        case 0x3E08027:
            func_0212f7b8(&data_021bd1f8, 2);
            if (data_021b23c8 != 0) {
                M2C_FIELD(arg0, s32 *, 0x40) = arg2;
            }
            func_02130160(&data_021bd1f8);
            break;
        case 0x2782933B:
            M2C_FIELD(arg0, s32 *, 0x86C) = arg2;
            break;
    }
    func_020e1174(arg0, arg1, arg2);
}
