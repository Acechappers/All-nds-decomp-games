#include "engine.h"
#include "m2c.h"

void func_01ff9bd0(M2C_UNK, M2C_UNK);
void func_01ff9c14(M2C_UNK, M2C_UNK);
M2C_UNK func_02042ad0(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02042ba4(M2C_UNK, M2C_UNK, M2C_UNK);

extern M2C_UNK data_0218367c;
extern M2C_UNK data_02183680;
extern M2C_UNK data_021836c8;
extern M2C_UNK data_021836f8;

void func_02042d14(void) {
    s32 sp0;

    func_02042ba4(0x1610, (s32) &data_02183680, 0x11);
    if (func_02042ad0(0x19, (s32) &data_021836c8, 0xC) != 0) {
        func_01ff9c14((s32) &data_021836c8, 0x04000400);
    }
    sp0 = 2;
    if (func_02042ad0(0x10, (s32) &sp0, 1) != 0) {
        func_01ff9bd0((s32) &sp0, 0x04000400);
    }
    func_02042ba4(0x15, (s32) &data_021836f8, 0x20);
    M2C_FIELD(&data_0218367c, s32 *, 0xFC) = (s32) ((M2C_FIELD(&data_0218367c, s32 *, 0xFC) & ~1) | 2);
}
