#include "m2c.h"

M2C_UNK func_02075f84();                    /* extern */
M2C_UNK func_020ba1b8();                         /* extern */
M2C_UNK func_020f1408();                     /* extern */
M2C_UNK func_0212a650();                     /* extern */
M2C_UNK func_0212fe94(); /* extern */

void func_0208a768(void *arg0, s32 arg1, void *arg2) {
    if (M2C_FIELD(arg2, s16 *, 0) == 0) {
        func_0212a650(1);
        func_020f1408(0);
        func_0212fe94(arg1 + 8, 0x3E9, 0, 0, 0, 0, 0, 0, 0);
    }
    if (M2C_FIELD(arg2, s16 *, 0) == 1) {
        func_0212a650(0x14);
        func_020f1408(-3);
        func_0212fe94(arg1 + 8, 0x3EA, 0x71, 0, 0, 0, 0, 0, 0);
    }
    if (M2C_FIELD(arg2, s16 *, 0) == 2) {
        func_0212a650(0x28);
        func_020f1408(-5);
        func_0212fe94(arg1 + 8, 0x3EA, 0xB3, 0, 0, 0, 0, 0, 0);
    }
    if (M2C_FIELD(arg2, s16 *, 0) == 3) {
        func_0212a650(0x1E);
        func_020f1408(-3);
        func_0212fe94(arg1 + 8, 0x3EA, 0xB4, 0, 0, 0, 0, 0, 0);
    }
    if (M2C_FIELD(arg2, s16 *, 0) == 4) {
        func_0212a650(1);
        func_020f1408(-0x14);
        func_0212fe94(arg1 + 8, 0x3EA, 0x76, 0, 0, 0, 0, 0, 0);
    }
    func_020ba1b8(0 - M2C_FIELD(arg2, s32 *, 0x10));
    func_02075f84(arg0 + 0x25A4, M2C_FIELD(arg2, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0x25BC) = 0;
}
