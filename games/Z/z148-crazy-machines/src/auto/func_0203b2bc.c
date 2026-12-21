#include "m2c.h"

s32 func_02091f98();                                /* extern */
M2C_UNK func_02092094(s32, void *);                 /* extern */
M2C_UNK func_02092174(s32, void *, M2C_UNK);        /* extern */
M2C_UNK func_020923d0(s32, void *, void *);         /* extern */
void **func_020923e8(s32, void *);                  /* extern */
M2C_UNK func_020927b0(void *, s32, s32);            /* extern */
s32 func_020952ec();                                /* extern */
M2C_UNK func_02095338(s32, void *);                 /* extern */
M2C_UNK func_02095424(s32, void *, M2C_UNK);        /* extern */
M2C_UNK func_020958f4(s32, void *, void *);         /* extern */
void *func_020977ec();                              /* extern */
void *func_02097858();                              /* extern */
void *func_02097ae0();                              /* extern */
M2C_UNK func_02097c00(void *, M2C_UNK);             /* extern */
void *func_020cd080(M2C_UNK);                       /* extern */

void func_0203b2bc(void *arg0) {
    void **temp_r0;
    void *var_r0;
    void *var_r5;
    void *var_r5_2;

    if (M2C_FIELD(arg0, s32 *, 0x28) == 1) {
        return;
    }
    func_02095338(func_020952ec(), arg0);
    func_02095424(func_020952ec(), arg0, 1);
    var_r5 = func_020cd080(0x14);
    if (var_r5 != NULL) {
        var_r5 = func_020977ec();
    }
    func_020927b0(var_r5, M2C_FIELD(arg0, s32 *, 0x160) + M2C_FIELD(arg0, s32 *, 0x78),
                  M2C_FIELD(arg0, s32 *, 0x164) + M2C_FIELD(arg0, s32 *, 0x7C));
    var_r0 = func_020cd080(4);
    if (var_r0 != NULL) {
        var_r0 = func_02097858();
    }
    M2C_FIELD(var_r5, void **, 0x10) = var_r0;
    func_020958f4(func_020952ec(), arg0, var_r5);
    func_02092094(func_02091f98(), arg0);
    func_02092174(func_02091f98(), arg0, 2);
    var_r5_2 = func_020cd080(0x14);
    if (var_r5_2 != NULL) {
        var_r5_2 = func_02097ae0();
    }
    func_02097c00(var_r5_2, 0x4800);
    func_020923d0(func_02091f98(), arg0, var_r5_2);
    temp_r0 = func_020923e8(func_02091f98(), arg0);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, s32), 0x14)(temp_r0, M2C_FIELD(arg0, s32 *, 0x78),
                                                              M2C_FIELD(arg0, s32 *, 0x7C));
    M2C_FIELD(arg0, s32 *, 0x28) = 1;
}
