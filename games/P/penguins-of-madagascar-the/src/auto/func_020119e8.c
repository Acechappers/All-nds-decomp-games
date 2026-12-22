#include "m2c.h"

M2C_UNK func_020119c8(s32);                         /* extern */

void func_020119e8(s32 *arg0, s32 arg1, s32 arg2) {
    if (arg2 == 1) {
        func_020119c8(arg1);
    }
    *arg0 = (arg2 * 0x24) + arg1;
}
