#include "m2c.h"

M2C_UNK func_0202c610(M2C_UNK *);                   /* extern */
M2C_UNK func_0202c650(M2C_UNK *);                   /* extern */
s32 func_0202c770(M2C_UNK *, s32);                  /* extern */
s32 func_02035048(void *, M2C_UNK);                 /* extern */

s32 func_020365dc(void *arg0) {
    M2C_UNK sp0;
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7_2;
    s32 temp_r8;
    s32 var_r9;
    void *temp_r7;

    temp_r7   = M2C_FIELD(arg0, void **, 0xC);
    temp_r6   = func_02035048(arg0, 0);
    temp_r5   = func_02035048(arg0, 1);
    temp_r7_2 = M2C_FIELD(temp_r7, s32 *, 0x18);
    temp_r8   = M2C_FIELD(arg0, s32 *, 8);
    var_r9    = 0;
    func_0202c610(&sp0);
    temp_r0 = func_0202c770(&sp0, temp_r6);
    switch (temp_r5) {                              /* irregular */
        case 0:
            if (temp_r0 == 1) {
                var_r9 = 1;
            }
            break;
        case 1:
            if (temp_r0 == 0) {
                var_r9 = 1;
            }
            break;
    }
    if (var_r9 != 0) {
        M2C_FIELD(arg0, void **, 0xC) = (void *) (temp_r8 + temp_r7_2);
    }
    func_0202c650(&sp0);
    return 2;
}
