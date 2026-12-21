#include "m2c.h"

s32 func_02091f98();                                /* extern */
M2C_UNK func_02092094(s32, void *);                 /* extern */
M2C_UNK func_02092174(s32, void *, M2C_UNK);        /* extern */
M2C_UNK func_02092400(s32, void *, void *);         /* extern */
M2C_UNK func_020927b0(void *, s32, s32);            /* extern */
void *func_0209773c();                              /* extern */
void *func_020977ec();                              /* extern */
void *func_020cd080(M2C_UNK);                       /* extern */

void func_02031418(void *arg0) {
    void *var_r0;
    void *var_r5;

    if (M2C_FIELD(arg0, s32 *, 0x28) == 1) {
        return;
    }
    func_02092094(func_02091f98(), arg0);
    func_02092174(func_02091f98(), arg0, 1);
    var_r5 = func_020cd080(0x14);
    if (var_r5 != NULL) {
        var_r5 = func_020977ec();
    }
    func_020927b0(var_r5, M2C_FIELD(arg0, s32 *, 0x168) + M2C_FIELD(arg0, s32 *, 0x78),
                  M2C_FIELD(arg0, s32 *, 0x16C) + M2C_FIELD(arg0, s32 *, 0x7C));
    var_r0 = func_020cd080(4);
    if (var_r0 != NULL) {
        var_r0 = func_0209773c();
    }
    M2C_FIELD(var_r5, void **, 0x10) = var_r0;
    func_02092400(func_02091f98(), arg0, var_r5);
    M2C_FIELD(arg0, s32 *, 0x28) = 1;
}
