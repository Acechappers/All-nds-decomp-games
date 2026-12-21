#include "engine.h"
#include "m2c.h"

void func_0200d418(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0200e020(M2C_UNK, M2C_UNK);
M2C_UNK func_0201b358(M2C_UNK);
void func_0201d420(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0201dbe8(M2C_UNK);
M2C_UNK func_0201de4c(M2C_UNK);
void func_0201df14(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0201e088(M2C_UNK);
void func_0201e24c(M2C_UNK, M2C_UNK);
M2C_UNK func_020338b0(void);
M2C_UNK func_020338c0(void);
M2C_UNK func_0203bb58(M2C_UNK, M2C_UNK);

M2C_UNK func_02051cd0(M2C_UNK *, M2C_UNK *, s32, s32); /* extern */
extern M2C_UNK data_020a3628;
extern M2C_UNK data_020b2b3c;

void func_0200d258(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r6;

    M2C_FIELD(arg0, s8 *, 0x8A) = 0;
    func_0201d420(2, (s32) func_0200d418, 0);
    temp_r6   = func_020338b0();
    temp_r4   = func_020338c0();
    temp_r4_2 = func_0201b358(0x1C3);
    func_02051cd0(&data_020b2b3c, &data_020a3628, temp_r4_2, func_0203bb58(temp_r6, temp_r4));
    func_0200e020(0x18D, (s32) &data_020b2b3c);
    func_0201dbe8(0x1A);
    temp_r0 = func_0201de4c(0x1A);
    func_0201e088(temp_r0);
    func_0201e24c(temp_r0, 0);
    func_0201df14(temp_r0, 0x14, 0x96);
    M2C_FIELD(arg0, s16 *, 0x94) = (s16) M2C_FIELD(temp_r0, s16 *, 0);
    M2C_FIELD(arg0, s16 *, 0x98) =
        (s16) (M2C_FIELD(temp_r0, s16 *, 0) + M2C_FIELD(M2C_FIELD(temp_r0, void **, 4), u16 *, 0x10));
    M2C_FIELD(arg0, s16 *, 0x96) = (s16) M2C_FIELD(temp_r0, s16 *, 2);
    M2C_FIELD(arg0, s16 *, 0x9A) =
        (s16) (M2C_FIELD(temp_r0, s16 *, 2) + M2C_FIELD(M2C_FIELD(temp_r0, void **, 4), u16 *, 0x12));
    func_0201dbe8(0x1B);
    temp_r0_2 = func_0201de4c(0x1B);
    func_0201e088(temp_r0_2);
    func_0201e24c(temp_r0_2, 0);
    func_0201df14(temp_r0_2, 0x6E, 0x96);
    M2C_FIELD(arg0, s16 *, 0x9C) = (s16) M2C_FIELD(temp_r0_2, s16 *, 0);
    M2C_FIELD(arg0, s16 *, 0xA0) =
        (s16) (M2C_FIELD(temp_r0_2, s16 *, 0) + M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 4), u16 *, 0x10));
    M2C_FIELD(arg0, s16 *, 0x9E) = (s16) M2C_FIELD(temp_r0_2, s16 *, 2);
    M2C_FIELD(arg0, s16 *, 0xA2) =
        (s16) (M2C_FIELD(temp_r0_2, s16 *, 2) + M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 4), u16 *, 0x12));
    func_0201dbe8(0x18C);
    temp_r0_3 = func_0201de4c(0x18C);
    func_0201e088(temp_r0_3);
    func_0201e24c(temp_r0_3, 0);
    func_0201df14(temp_r0_3, 0xD0, 0x96);
    M2C_FIELD(arg0, s16 *, 0xA4) = (s16) M2C_FIELD(temp_r0_3, s16 *, 0);
    M2C_FIELD(arg0, s16 *, 0xA8) =
        (s16) (M2C_FIELD(temp_r0_3, s16 *, 0) + M2C_FIELD(M2C_FIELD(temp_r0_3, void **, 4), u16 *, 0x10));
    M2C_FIELD(arg0, s16 *, 0xA6) = (s16) M2C_FIELD(temp_r0_3, s16 *, 2);
    M2C_FIELD(arg0, s16 *, 0xAA) =
        (s16) (M2C_FIELD(temp_r0_3, s16 *, 2) + M2C_FIELD(M2C_FIELD(temp_r0_3, void **, 4), u16 *, 0x12));
}
