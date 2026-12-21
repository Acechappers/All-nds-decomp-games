#include "m2c.h"

s32 func_020b9000();                                /* extern */
M2C_UNK func_020b9048(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_020bcd3c();                                /* extern */
M2C_UNK func_020bcd50(s32);                         /* extern */
extern s32 data_020f2144;

void func_020b91ac(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_020bcd3c();
    if (func_020b9000() != 0) {
        func_020b9048(data_020f2144 + 0xC4, 0, arg0, 0);
    }
    func_020bcd50(temp_r4);
}
