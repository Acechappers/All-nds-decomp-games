#include "m2c.h"

M2C_UNK func_0202c610(M2C_UNK *);                   /* extern */
M2C_UNK func_0202c650(M2C_UNK *);                   /* extern */
M2C_UNK func_0202c6dc(M2C_UNK *, s32, s32);         /* extern */

void func_02035114(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK sp0;

    func_0202c610(&sp0);
    switch (arg1) {                                 /* irregular */
        case 2:
            if (arg2 < 0x3E8) {
                M2C_FIELD((arg0 + (arg2 * 4)), s32 *, 0x34) = arg3;
            } else {
                M2C_FIELD((arg0 + ((arg2 - 0x3E8) * 4)), s32 *, 0x1B4) = arg3;
            }
            break;
        case 3:
            func_0202c6dc(&sp0, arg2, arg3);
            break;
    }
    func_0202c650(&sp0);
}
