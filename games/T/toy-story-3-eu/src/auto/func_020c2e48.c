/* compiler: dsi/1.1  */
#include "engine.h"
#include "m2c.h"

void func_02019488(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0212f2f8(M2C_UNK, M2C_UNK);
void func_0212f7b8(M2C_UNK, M2C_UNK, M2C_UNK);

extern M2C_UNK data_021b0f94;
extern M2C_UNK data_021b0fac;
extern M2C_UNK data_021b15ac;
extern M2C_UNK data_021bd1f8;
extern M2C_UNK data_021bdb7c;

void func_020c2e48(s32 arg0, s32 arg1) {
    s32 temp_r5;
    s32 temp_r6;

    temp_r5 = arg1 & 1;
    if (temp_r5 != 0) {
        *(s32 *) 0x04000014 = 0;
    }
    temp_r6 = arg1 & 2;
    if (temp_r6 != 0) {
        *(s32 *) 0x04001010 = 0;
    }
    if (temp_r5 != 0) {
        func_0212f2f8((s32) &data_021bdb7c, 1);
        func_0212f7b8((s32) &data_021bdb7c, 1, 0x0E5CA328);
    }
    if (temp_r6 != 0) {
        func_0212f2f8((s32) &data_021bd1f8, 0);
        func_0212f7b8((s32) &data_021bd1f8, 0, 0x0E5CA328);
    }
    if (temp_r5 != 0) {
        M2C_FIELD(&data_021bdb7c, s32 *, 0x110) = 1;
    }
    if (temp_r6 != 0) {
        M2C_FIELD(&data_021bd1f8, s32 *, 0x88) = 1;
    }
    if (temp_r5 != 0) {
        M2C_FIELD(&data_021b0f94, s8 *, 0) = 0;
        if (M2C_FIELD(&data_021b0f94, u8 *, 4) == 0) {
            func_02019488(0, (s32) &data_021b15ac, 0x800);
        }
    }
    if (temp_r6 == 0) {
        return;
    }
    M2C_FIELD(&data_021b0f94, s8 *, 2) = 0;
    if (M2C_FIELD(&data_021b0f94, u8 *, 4) != 0) {
        return;
    }
    func_02019488(0, (s32) &data_021b0fac, 0x600);
}
