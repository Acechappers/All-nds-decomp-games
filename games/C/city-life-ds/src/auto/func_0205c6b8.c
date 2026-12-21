#include "m2c.h"

M2C_UNK func_0205be10(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_02060a94(void *);                      /* extern */

void func_0205c6b8(void *arg0) {
    void *temp_r0;

    M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), s32 *, 4)      = 2;
    temp_r0                                                                                = arg0 + 4;
    M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), s32 *, 8)      = 1;
    M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), s32 *, 0x10)   = 2;
    M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), void **, 0xC)  = temp_r0;
    M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), void **, 0x14) = (void *) (arg0 + 0x44);
    M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), void **, 0x18) = (void *) (arg0 + 0x4C);
    M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), void **, 0x1C) = (void *) (arg0 + 0x54);
    M2C_FIELD(arg0, s32 *, 0x44)                                                           = 0x41;
    M2C_FIELD(arg0, s32 *, 0x4C)                                                           = 1;
    M2C_FIELD(arg0, s32 *, 0x54)                                                           = 0;
    M2C_FIELD(arg0, s32 *, 0x48)                                                           = 0x43;
    M2C_FIELD(arg0, s32 *, 0x50)                                                           = 1;
    M2C_FIELD(arg0, s32 *, 0x58)                                                           = 0;
    func_0205be10(temp_r0, 3, 0x42, 0x18000,
                  M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), s32 *, 8));
    func_0205be10(arg0 + 0x24, 3, 0x40, 0xE0000,
                  M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), s32 *, 8));
    func_02060a94(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC));
}
