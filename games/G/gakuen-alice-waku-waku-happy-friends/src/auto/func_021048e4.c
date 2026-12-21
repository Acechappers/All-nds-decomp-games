#include "m2c.h"

M2C_UNK func_020290d0(s32, s16, s16, M2C_UNK, s32); /* extern */
M2C_UNK func_020290e8(s32, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK func_020291bc(s32, M2C_UNK);                /* extern */
M2C_UNK func_020291cc(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_0202923c(s32);                         /* extern */
M2C_UNK func_0202924c(s32);                         /* extern */
M2C_UNK func_0202925c(s32);                         /* extern */
extern M2C_UNK data_0212e154;
extern M2C_UNK data_02150794;

void func_021048e4(void *arg0, void *arg1) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r4 = M2C_FIELD(arg1, s32 *, 0x30);
    temp_r5 = M2C_FIELD(arg1, s32 *, 0x34);
    temp_r6 = M2C_FIELD(arg1, s32 *, 0x38);
    func_020290e8(M2C_FIELD(arg0, s32 *, 4), &data_02150794, 0);
    func_020290d0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(&data_0212e154, s16 *, 0), M2C_FIELD(&data_0212e154, s16 *, 2), 0x90,
                  0xC);
    func_0202923c(M2C_FIELD(arg0, s32 *, 4));
    func_020291bc(M2C_FIELD(arg0, s32 *, 4), 5);
    func_020291cc(M2C_FIELD(arg0, s32 *, 4), 0, temp_r4);
    func_020291cc(M2C_FIELD(arg0, s32 *, 4), 1, temp_r5);
    func_020291cc(M2C_FIELD(arg0, s32 *, 4), 2, temp_r6);
    func_0202925c(M2C_FIELD(arg0, s32 *, 4));
    func_0202924c(M2C_FIELD(arg0, s32 *, 4));
}
