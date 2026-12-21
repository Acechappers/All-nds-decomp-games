#include "m2c.h"

s32 func_0207140c();                       /* extern */
void *func_02071e28();                        /* extern */
s32 func_02071f38();              /* extern */
M2C_UNK func_02075824(); /* extern */
s32 func_0207d268();                             /* extern */
extern M2C_UNK data_020dde1c;
extern M2C_UNK data_020dde54;
extern M2C_UNK data_020ee8f0;

void func_02073b7c(M2C_UNK arg0, void *arg1, M2C_UNK arg2) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r6_2;

    if (M2C_FIELD(func_02071e28(arg1), u16 *, 8) == 0x9C) {
        temp_r6 = func_0207140c(&data_020dde1c);
        temp_r5 = func_0207d268(M2C_FIELD(arg1, s32 *, 4));
        func_02075824(arg0, 0x40, temp_r6, temp_r5, func_02071f38(&data_020ee8f0, arg2));
        return;
    }
    temp_r6_2 = func_0207140c(&data_020dde54);
    func_02071e28(arg1);
    temp_r5_2 = func_0207d268();
    func_02075824(arg0, 0x40, temp_r6_2, temp_r5_2, func_02071f38(&data_020ee8f0, arg2));
}
