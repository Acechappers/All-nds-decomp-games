#include "engine.h"
#include "m2c.h"

void func_02002d08(void);
void func_02004fd0(M2C_UNK, M2C_UNK);
void func_020060cc(M2C_UNK);
void func_020143b0(M2C_UNK);
void func_020184e0(void);
void func_0201b8f4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0201c0e4(void);
void func_0201d474(s8);
void func_0201f728(void);
void func_0201f8cc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0201f918(M2C_UNK);

extern M2C_UNK data_020b0f50;

void func_02005d1c(void) {
    M2C_FIELD(&data_020b0f50, s8 *, 0x1C) = 0;
    func_0201b8f4(1, 1, 0);
    func_020143b0(0);
    func_02004fd0(2, 3);
    func_0201f918(0);
    func_0201c0e4();
    func_020184e0();
    func_0201f728();
    func_0201d474(1);
    func_0201f8cc(0x127CBC, (s32) func_020060cc, 0, -1);
    M2C_FIELD(&data_020b0f50, s32 *, 0x18) = 0xB;
    M2C_FIELD(&data_020b0f50, s8 *, 0x1C)  = 0;
    M2C_FIELD(&data_020b0f50, s8 *, 0x1D)  = 0;
    M2C_FIELD(&data_020b0f50, s8 *, 0x20)  = 0;
    M2C_FIELD(&data_020b0f50, s32 *, 0x24) = 0x1C0;
    M2C_FIELD(&data_020b0f50, s32 *, 0x28) = 0;
    func_02002d08();
}
