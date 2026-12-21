#include "engine.h"
#include "m2c.h"

void func_0200e530(M2C_UNK);
void func_020143b0(M2C_UNK);
void func_0201688c(M2C_UNK, M2C_UNK);
void func_02016d64(void);
void func_02016f34(void);
void func_020184e0(void);
void func_0201a494(M2C_UNK, M2C_UNK);
void func_0201b8f4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0201c0e4(void);
void func_0201f8cc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0201f918(M2C_UNK);

extern M2C_UNK data_020b2cdc;
extern s32 data_020b2d04;

void func_0200e3a8(void) {
    M2C_FIELD(&data_020b2cdc, s8 *, 0x18) = 0;
    func_0201b8f4(1, 1, 0);
    func_020143b0(0);
    func_02016d64();
    func_0201688c(1, 1);
    func_02016f34();
    func_0201a494(3, 2);
    func_0201f918(0);
    func_0201c0e4();
    func_020184e0();
    func_0201f8cc(0xCD3D8, (s32) func_0200e530, 0, -1);
    *(u16 *) 0x04000304 &= ~0x8000;
    M2C_FIELD(&data_020b2cdc, s32 *, 0x14) = 0xA;
    M2C_FIELD(&data_020b2cdc, s8 *, 0x18)  = 0;
    M2C_FIELD(&data_020b2cdc, s8 *, 0x19)  = 0;
    data_020b2d04                          = 0;
}
