#include "m2c.h"

M2C_UNK func_0205be10(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_02060a94(void *);                      /* extern */

void func_02060554(void *arg0) {
    void *temp_r0;

    M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), s32 *, 4)      = 3;
    temp_r0                                                                                = arg0 + 4;
    M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), s32 *, 8)      = 7;
    M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), s32 *, 0x10)   = 0xA;
    M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), void **, 0xC)  = temp_r0;
    M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), void **, 0x14) = (void *) (arg0 + 0x64);
    M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), void **, 0x18) = (void *) (arg0 + 0x8C);
    M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), void **, 0x1C) = (void *) (arg0 + 0xB4);
    func_0205be10(temp_r0, 2, 0x49, 0x3C00, M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), s32 *, 8));
    func_0205be10(arg0 + 0x24, 2, 0x4E, 0x3C0,
                  M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), s32 *, 8));
    func_0205be10(arg0 + 0x44, 2, 0x4A, 0x20,
                  M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), s32 *, 8));
    M2C_FIELD(arg0, s32 *, 0x64) = 0x8D;
    M2C_FIELD(arg0, s32 *, 0x8C) = 1;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0x92;
    M2C_FIELD(arg0, s32 *, 0x90) = 1;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0x90;
    M2C_FIELD(arg0, s32 *, 0x94) = 1;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0x91;
    M2C_FIELD(arg0, s32 *, 0x98) = 1;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0x93;
    M2C_FIELD(arg0, s32 *, 0x9C) = 1;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0x8E;
    M2C_FIELD(arg0, s32 *, 0xA0) = 1;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0x94;
    M2C_FIELD(arg0, s32 *, 0xA4) = 1;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0x8B;
    M2C_FIELD(arg0, s32 *, 0xA8) = 1;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0x8C;
    M2C_FIELD(arg0, s32 *, 0xAC) = 1;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0x8F;
    M2C_FIELD(arg0, s32 *, 0xB0) = 1;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    func_02060a94(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC));
}
