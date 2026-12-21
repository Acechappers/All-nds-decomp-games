#include "m2c.h"

M2C_UNK func_0205be10(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_02060a94(void *);                      /* extern */
extern s8 data_0213e768;
extern s8 data_0213e770;

void func_0205ce90(void *arg0) {
    void *temp_r0;

    M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), s32 *, 4)      = 2;
    temp_r0                                                                                = arg0 + 4;
    M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), s32 *, 8)      = 3;
    M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), s32 *, 0x10)   = 3;
    M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), void **, 0xC)  = temp_r0;
    M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), void **, 0x14) = (void *) (arg0 + 0x44);
    M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), void **, 0x18) = (void *) (arg0 + 0x50);
    M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), void **, 0x1C) = (void *) (arg0 + 0x5C);
    func_0205be10(temp_r0, 3, 8, 0x300000, M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), s32 *, 8));
    func_0205be10(arg0 + 0x24, 3, 5, 0x01C00000,
                  M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), s32 *, 8));
    M2C_FIELD(arg0, s32 *, 0x44) = 9;
    M2C_FIELD(arg0, s32 *, 0x50) = 1;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 7;
    M2C_FIELD(arg0, s32 *, 0x54) = 1;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 6;
    M2C_FIELD(arg0, s32 *, 0x58) = 1;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    data_0213e768                = 0;
    data_0213e770                = 0;
    func_02060a94(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC));
}
