#include "m2c.h"

M2C_UNK func_0212d8b0(s32);                         /* extern */
s32 func_0212e004(s32);                             /* extern */
s32 func_0212f59c();                                /* extern */
M2C_UNK func_0212f5b0(s32);                         /* extern */
extern M2C_UNK data_0219361c;

void func_0212df5c(s32 arg0) {
    s32 temp_r5;
    void *temp_r6;

    temp_r5 = func_0212f59c();
    temp_r6 = M2C_FIELD(&data_0219361c, void **, 4);
loop_1:
    if (func_0212e004(arg0) == 0) {
        M2C_FIELD(temp_r6, s32 *, 0x84) = arg0;
        func_0212d8b0(arg0);
        M2C_FIELD(temp_r6, s32 *, 0x84) = 0;
        goto loop_1;
    }
    func_0212f5b0(temp_r5);
}
