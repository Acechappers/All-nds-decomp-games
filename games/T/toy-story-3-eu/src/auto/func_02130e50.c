#include "m2c.h"

M2C_UNK func_02023864(void *);                      /* extern */
M2C_UNK func_021228cc(s32);                         /* extern */
extern M2C_UNK data_021be500;
extern void *data_021be50c;

void func_02130e50(void *arg0) {
    s32 temp_r0;
    void **var_r1;
    void *var_r4;

    if (arg0 == NULL) {
        return;
    }
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x18) - 1;
    M2C_FIELD(arg0, s32 *, 0x18) = temp_r0;
    if (temp_r0 > 0) {
        return;
    }
    var_r1 = &data_021be50c;
    var_r4 = M2C_FIELD(&data_021be500, void **, 0xC);
    if (var_r4 == NULL) {
        return;
    }
loop_6:
    if (var_r4 == arg0) {
        *var_r1 = M2C_FIELD(var_r4, void **, 0xC);
        func_021228cc(M2C_FIELD(var_r4, s32 *, 0x10));
        func_021228cc(M2C_FIELD(var_r4, s32 *, 0x14));
        func_02023864(arg0);
        return;
    }
    var_r1 = var_r4 + 0xC;
    var_r4 = M2C_FIELD(var_r4, void **, 0xC);
    if (var_r4 == NULL) {
        return;
    }
    goto loop_6;
}
