#include "m2c.h"

M2C_UNK func_020baedc(s32);                         /* extern */
s32 func_020bb658(s32);                             /* extern */
s32 func_020bcd3c();                                /* extern */
M2C_UNK func_020bcd50(s32);                         /* extern */
extern M2C_UNK data_020f21e0;

void func_020bb5b0(s32 arg0) {
    s32 temp_r5;
    void *temp_r6;

    temp_r5 = func_020bcd3c();
    temp_r6 = M2C_FIELD(&data_020f21e0, void **, 4);
loop_1:
    if (func_020bb658(arg0) == 0) {
        M2C_FIELD(temp_r6, s32 *, 0x84) = arg0;
        func_020baedc(arg0);
        M2C_FIELD(temp_r6, s32 *, 0x84) = 0;
        goto loop_1;
    }
    func_020bcd50(temp_r5);
}
