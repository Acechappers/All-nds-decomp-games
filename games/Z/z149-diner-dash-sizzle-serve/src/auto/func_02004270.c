#include "m2c.h"

M2C_UNK func_02014118();                            /* extern */
M2C_UNK func_02051f00(void *, s32);                 /* extern */
M2C_UNK func_02052018(void *, M2C_UNK *);           /* extern */
extern M2C_UNK data_02058990;
extern s32 data_020a2c7c;
extern M2C_UNK data_020a2ca8;
extern M2C_UNK data_020a2cb0;

void func_02004270(void *arg0) {
    s32 temp_r4;
    u16 temp_r5;
    u16 temp_r6;

    if (M2C_FIELD(arg0, u8 *, 0x205) == 0) {
        func_02014118();
        temp_r4 = data_020a2c7c;
        func_02051f00(arg0, temp_r4);
        func_02051f00(arg0 + 0x80, temp_r4);
    }
    M2C_FIELD(arg0, u8 *, 0x205) = 0U;
    func_02052018(arg0, &data_020a2ca8);
    func_02052018(arg0 + 0x80, &data_020a2cb0);
    temp_r5 = M2C_FIELD(arg0, u16 *, 0x200);
    temp_r6 = M2C_FIELD(&data_02058990, u16 *, 2);
    do {
        func_02014118();
        M2C_FIELD(arg0, u16 *, 0x200) = temp_r6;
    } while (M2C_FIELD(arg0, u16 *, 0x200) == temp_r5);
}
