#include "m2c.h"

M2C_UNK func_02039f1c(M2C_UNK);                     /* extern */
M2C_UNK func_020434d8(s32);                         /* extern */
M2C_UNK func_0204380c(s32);                         /* extern */
M2C_UNK func_020450c0(void *, M2C_UNK);             /* extern */
M2C_UNK func_02045148(void *);                      /* extern */
M2C_UNK func_0204a1cc(s32);                         /* extern */
s32 func_02065e24();                                /* extern */
M2C_UNK func_02067254(s32, M2C_UNK, M2C_UNK);       /* extern */
void *func_02068180();                              /* extern */

void func_02039954(M2C_UNK arg0) {
    s32 temp_r5_2;
    s32 var_r0;
    void *temp_r5;

    temp_r5 = M2C_FIELD(M2C_FIELD(func_02068180(), void **, 0x34), void **, 0x58);
    func_02045148(temp_r5);
    if (M2C_FIELD(temp_r5, s16 *, 0x24) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return;
    }
    if (M2C_FIELD(temp_r5, u8 *, 0x27) != 0) {
        temp_r5_2 = M2C_FIELD(M2C_FIELD(func_02068180(), void **, 0x34), s32 *, 0x54);
        func_020434d8(temp_r5_2);
        func_02067254(func_02065e24(), 0xA, 0);
        func_02039f1c(arg0);
        func_0204a1cc(M2C_FIELD(M2C_FIELD(func_02068180(), void **, 0x34), s32 *, 0x5C));
        func_0204380c(temp_r5_2);
        return;
    }
    func_020450c0(temp_r5, 6);
}
