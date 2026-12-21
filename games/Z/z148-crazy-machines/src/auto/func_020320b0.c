#include "m2c.h"

M2C_UNK func_020927b0(void *, s32, s32);            /* extern */
s32 func_020952ec();                                /* extern */
M2C_UNK func_02095338(s32, void *);                 /* extern */
M2C_UNK func_02095424(s32, void *, M2C_UNK);        /* extern */
M2C_UNK func_020958f4(s32, void *, void *);         /* extern */
void *func_020977ec();                              /* extern */
void *func_02097858();                              /* extern */
void *func_020cd080(M2C_UNK);                       /* extern */

void func_020320b0(void *arg0) {
    void *var_r0;
    void *var_r4;

    if (M2C_FIELD(arg0, s32 *, 0x28) == 1) {
        return;
    }
    func_02095338(func_020952ec(), arg0);
    func_02095424(func_020952ec(), arg0, 1);
    var_r4 = func_020cd080(0x14);
    if (var_r4 != NULL) {
        var_r4 = func_020977ec();
    }
    func_020927b0(var_r4, M2C_FIELD(arg0, s32 *, 0x78), M2C_FIELD(arg0, s32 *, 0x7C) - 0x10000);
    var_r0 = func_020cd080(4);
    if (var_r0 != NULL) {
        var_r0 = func_02097858();
    }
    M2C_FIELD(var_r4, void **, 0x10) = var_r0;
    func_020958f4(func_020952ec(), arg0, var_r4);
    M2C_FIELD(arg0, s32 *, 0x28) = 1;
}
