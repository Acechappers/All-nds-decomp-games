#include "m2c.h"

M2C_UNK func_0201aac0(s32);                         /* extern */
s32 func_0201b2b0(s32);                             /* extern */
s32 func_0201c6cc();                                /* extern */
M2C_UNK func_0201c6e0(s32);                         /* extern */
extern M2C_UNK data_021aa9e0;

void func_0201b208(s32 arg0) {
    s32 temp_r5;
    void *temp_r6;

    temp_r5 = func_0201c6cc();
    temp_r6 = M2C_FIELD(&data_021aa9e0, void **, 4);
loop_1:
    if (func_0201b2b0(arg0) == 0) {
        M2C_FIELD(temp_r6, s32 *, 0x84) = arg0;
        func_0201aac0(arg0);
        M2C_FIELD(temp_r6, s32 *, 0x84) = 0;
        goto loop_1;
    }
    func_0201c6e0(temp_r5);
}
