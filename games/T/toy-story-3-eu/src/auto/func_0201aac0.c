#include "m2c.h"

M2C_UNK func_0201a4e0(s32, void *);                 /* extern */
M2C_UNK func_0201a6b4();                            /* extern */
s32 func_0201c6cc();                                /* extern */
M2C_UNK func_0201c6e0(s32);                         /* extern */
extern M2C_UNK data_021aa9c4;

void func_0201aac0(s32 arg0) {
    s32 temp_r4;
    void *temp_r5;

    temp_r4 = func_0201c6cc();
    temp_r5 = *M2C_FIELD(&data_021aa9c4, void ***, 8);
    if (arg0 != 0) {
        M2C_FIELD(temp_r5, s32 *, 0x78) = arg0;
        func_0201a4e0(arg0, temp_r5);
    }
    M2C_FIELD(temp_r5, s32 *, 0x64) = 0;
    func_0201a6b4();
    func_0201c6e0(temp_r4);
}
