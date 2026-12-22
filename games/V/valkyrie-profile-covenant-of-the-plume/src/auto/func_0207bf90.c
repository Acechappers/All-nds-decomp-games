#include "m2c.h"

M2C_UNK func_0201faa0(); /* extern */
M2C_UNK func_0204cc6c();                         /* extern */
M2C_UNK func_0204e410();                         /* extern */
M2C_UNK func_0204f91c();                         /* extern */
extern M2C_UNK func_0207b55c;

s32 func_0207bf90(s32 arg0) {
    func_0204cc6c(arg0 + 0xA0);
    func_0201faa0(arg0 + 0x1C, 8, 0xC, &func_0207b55c);
    func_0204f91c(arg0);
    func_0204e410(arg0);
    return arg0;
}
