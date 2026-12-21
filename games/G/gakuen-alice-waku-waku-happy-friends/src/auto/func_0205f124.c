#include "m2c.h"

M2C_UNK func_020081b8();                            /* extern */
M2C_UNK func_0201c200(s32, s32, M2C_UNK, void *);   /* extern */
M2C_UNK func_0201c99c(void *);                      /* extern */

void func_0205f124(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_UNK var_r2;
    s32 var_r5;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r1;
    void *var_r0;
    void *var_r0_2;
    void *var_r0_3;
    void *var_r1;
    void *var_r1_2;
    void *var_r3;

    temp_r1 = M2C_FIELD(arg1, void **, 4);
    if (temp_r1 != NULL) {
        var_r0 = M2C_FIELD(temp_r1, void **, 8);
    } else {
        var_r0 = NULL;
    }
    var_r5 = arg3;
    if (M2C_FIELD(var_r0, u16 *, 0x1E) & (1 << arg2)) {
        return;
    }
    if (temp_r1 != NULL) {
        var_r0_2 = M2C_FIELD(temp_r1, void **, 8);
    } else {
        var_r0_2 = NULL;
    }
    if (M2C_FIELD(var_r0_2, u16 *, 0x1E) == 0) {
        if (temp_r1 != NULL) {
            var_r0_3 = M2C_FIELD(temp_r1, void **, 8);
        } else {
            var_r0_3 = NULL;
        }
        func_0201c99c(var_r0_3 + 8);
    }
    switch (arg2) {                                 /* irregular */
        case 0:
            var_r2 = 1;
            break;
        case 1:
            var_r2 = 2;
            break;
        case 2:
            var_r2 = 0;
            break;
        default:
            func_020081b8();
            var_r2 = 3;
            break;
    }
    if (var_r5 == -1) {
        var_r5 = M2C_FIELD((arg0 + ((arg2 + 6) * 4)), s32 *, 0x4C);
    }
    temp_r0 = M2C_FIELD(arg1, void **, 4);
    if (temp_r0 != NULL) {
        var_r1 = M2C_FIELD(temp_r0, void **, 8);
    } else {
        var_r1 = NULL;
    }
    if (temp_r0 != NULL) {
        var_r3 = M2C_FIELD(temp_r0, void **, 8);
    } else {
        var_r3 = NULL;
    }
    func_0201c200(M2C_FIELD(var_r1, s32 *, 4), var_r5, var_r2, var_r3 + 8);
    if (arg2 == 2) {
        M2C_FIELD(arg0, s32 *, 0x6C) = (s32) (var_r5 + 0x200);
    }
    temp_r0_2 = M2C_FIELD(arg1, void **, 4);
    if (temp_r0_2 != NULL) {
        var_r1_2 = M2C_FIELD(temp_r0_2, void **, 8);
    } else {
        var_r1_2 = NULL;
    }
    M2C_FIELD(var_r1_2, u16 *, 0x1E) = (u16) (M2C_FIELD(var_r1_2, u16 *, 0x1E) | (1 << arg2));
}
