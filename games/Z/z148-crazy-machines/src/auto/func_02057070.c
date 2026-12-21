#include "m2c.h"

M2C_UNK func_02058778(void *);                      /* extern */
M2C_UNK func_020927b0(void *, M2C_UNK, M2C_UNK);    /* extern */
void *func_020977ec();                              /* extern */
void *func_020979d0();                              /* extern */
s32 func_020980e0();                                /* extern */
M2C_UNK func_02098138(s32, void *);                 /* extern */
M2C_UNK func_02098218(s32, void *, M2C_UNK);        /* extern */
M2C_UNK func_020984a8(s32, void *, void *);         /* extern */
void *func_020cd080(M2C_UNK);                       /* extern */

void func_02057070(void *arg0) {
    void *var_r0;
    void *var_r4;

    if (M2C_FIELD(arg0, s32 *, 0x28) == 1) {
        return;
    }
    func_02098138(func_020980e0(), arg0);
    func_02098218(func_020980e0(), arg0, 1);
    var_r4 = func_020cd080(0x14);
    if (var_r4 != NULL) {
        var_r4 = func_020977ec();
    }
    func_020927b0(var_r4, 0, 0);
    var_r0 = func_020cd080(4);
    if (var_r0 != NULL) {
        var_r0 = func_020979d0();
    }
    M2C_FIELD(var_r4, void **, 0x10) = var_r0;
    func_020984a8(func_020980e0(), arg0, var_r4);
    func_02058778(arg0);
    M2C_FIELD(arg0, s32 *, 0x28) = 1;
}
