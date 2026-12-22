#include "m2c.h"

M2C_UNK func_02122b44(void *);                      /* extern */
s32 func_02122fc0(void *, M2C_UNK);                 /* extern */
M2C_UNK func_02123160();                            /* extern */
M2C_UNK func_0212d900(void *);                      /* extern */
s32 func_0212f59c();                                /* extern */
M2C_UNK func_0212f5b0(s32);                         /* extern */

void func_02123ab0(void *arg0, s32 arg1) {
    s32 temp_r4;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 8);
    if (M2C_FIELD(temp_r5, s32 *, 0xC) & 4) {
        temp_r4                         = func_0212f59c();
        M2C_FIELD(temp_r5, s32 *, 0xC)  = (s32) (M2C_FIELD(temp_r5, s32 *, 0xC) | 8);
        M2C_FIELD(temp_r5, s32 *, 0x14) = arg1;
        func_0212d900(temp_r5 + 0x18);
        func_0212f5b0(temp_r4);
        return;
    }
    func_02122b44(temp_r5);
    if (func_02122fc0(arg0, 1) == 0) {
        return;
    }
    func_02123160();
}
