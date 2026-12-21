#include "m2c.h"

M2C_UNK func_020c5d60(void *, M2C_UNK);             /* extern */
s32 func_020c5ea8(void *);                          /* extern */

void func_0206f920(void *arg0, M2C_UNK arg1, s32 arg2) {
    switch (arg2) {                                 /* irregular */
        case 1:
            if (func_020c5ea8(arg0 + 0xC) == 0) {
                return;
            }
            func_020c5d60(arg0 + 0xC, arg1);
            M2C_FIELD(arg0, s8 *, 0x4E) = 1;
            return;
        case 0:
            if (func_020c5ea8(arg0 + 0x24) == 0) {
                return;
            }
            func_020c5d60(arg0 + 0x24, arg1);
            M2C_FIELD(arg0, s8 *, 0x4E) = 1;
            return;
    }
}
