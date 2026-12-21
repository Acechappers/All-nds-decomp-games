#include "m2c.h"

void *func_0208fe60();                              /* extern */
M2C_UNK func_02090648(void *, void *);              /* extern */
void *func_02091088();                              /* extern */
M2C_UNK func_020910e8(void *, M2C_UNK);             /* extern */
s32 func_02091f98();                                /* extern */
M2C_UNK func_02092094(s32, void *);                 /* extern */
M2C_UNK func_02092174(s32, void *, M2C_UNK);        /* extern */
M2C_UNK func_02092400(s32, void *, void *);         /* extern */
M2C_UNK func_020927b0(void *, M2C_UNK, M2C_UNK);    /* extern */
void *func_020977ec();                              /* extern */
void *func_020979d0();                              /* extern */
s32 func_020980e0();                                /* extern */
M2C_UNK func_02098138(s32, void *);                 /* extern */
M2C_UNK func_02098218(s32, void *, M2C_UNK);        /* extern */
M2C_UNK func_020984a8(s32, void *, void *);         /* extern */
void *func_020cd080(M2C_UNK);                       /* extern */

void func_0201ab44(void *arg0) {
    void *var_r0;
    void *var_r5;
    void *var_r5_2;
    void *var_r6;
    void *var_r6_2;
    void *var_r7;

    if (M2C_FIELD(arg0, s32 *, 0x28) == 1) {
        return;
    }
    func_02098138(func_020980e0(), arg0);
    func_02098218(func_020980e0(), arg0, 1);
    var_r5 = func_020cd080(0x14);
    if (var_r5 != NULL) {
        var_r5 = func_020977ec();
    }
    func_020927b0(var_r5, 0, 0);
    var_r0 = func_020cd080(4);
    if (var_r0 != NULL) {
        var_r0 = func_020979d0();
    }
    M2C_FIELD(var_r5, void **, 0x10) = var_r0;
    func_020984a8(func_020980e0(), arg0, var_r5);
    func_02092094(func_02091f98(), arg0);
    func_02092174(func_02091f98(), arg0, 1);
    var_r5_2 = func_020cd080(0x14);
    if (var_r5_2 != NULL) {
        var_r5_2 = func_0208fe60();
    }
    var_r6 = func_020cd080(0x18);
    if (var_r6 != NULL) {
        var_r6 = func_02091088();
    }
    func_020927b0(var_r6, 0, 0);
    func_020910e8(var_r6, 0xC800);
    var_r7 = func_020cd080(0x18);
    if (var_r7 != NULL) {
        var_r7 = func_02091088();
    }
    func_020927b0(var_r7, 0, 0xB800);
    func_020910e8(var_r7, 0x5800);
    func_02090648(var_r5_2, var_r6);
    func_02090648(var_r5_2, var_r7);
    var_r6_2 = func_020cd080(0x14);
    if (var_r6_2 != NULL) {
        var_r6_2 = func_020977ec();
    }
    M2C_FIELD(var_r6_2, void **, 0x10) = var_r5_2;
    func_02092400(func_02091f98(), arg0, var_r6_2);
    M2C_FIELD(arg0, s32 *, 0x28) = 1;
}
