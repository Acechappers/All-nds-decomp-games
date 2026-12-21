#include "m2c.h"

M2C_UNK func_0205be10(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_02060a94(void *);                      /* extern */

void func_020607b8(void *arg0) {
    void *temp_r0;

    M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), s32 *, 4)      = 2;
    temp_r0                                                                                = arg0 + 4;
    M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), s32 *, 8)      = 0;
    M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), s32 *, 0x10)   = 1;
    M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), void **, 0xC)  = temp_r0;
    M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), void **, 0x14) = (void *) (arg0 + 0x44);
    M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), void **, 0x18) = (void *) (arg0 + 0x48);
    M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), void **, 0x1C) = (void *) (arg0 + 0x4C);
    M2C_FIELD(arg0, s32 *, 0x44)                                                           = 2;
    M2C_FIELD(arg0, s32 *, 0x48)                                                           = 1;
    M2C_FIELD(arg0, s32 *, 0x4C)                                                           = 0;
    func_0205be10(temp_r0, 3, 0, 0x18, M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), s32 *, 8));
    func_0205be10(arg0 + 0x24, 3, 1, 7, M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), s32 *, 8));
    func_02060a94(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC));
}
