#include "m2c.h"

M2C_UNK func_02007e40(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0205be10(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_0205eb84(void *, void *, s32);         /* extern */
M2C_UNK func_02060a94(void *);                      /* extern */

void func_0205e2e8(void *arg0) {
    M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), s32 *, 4)     = 5;
    M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), s32 *, 8)     = 5;
    M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), s32 *, 0x10)  = 0;
    M2C_FIELD(arg0, s16 *, 0x19AC)                                                        = 0;
    M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), void **, 0xC) = (void *) (arg0 + 4);
    M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), s32 *, 0x14)  = 0;
    M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), s32 *, 0x18)  = 0;
    M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), s32 *, 0x1C)  = 0;
    func_02007e40(arg0 + 0xA4, 0, 0x1900);
    func_0205be10(arg0 + 4, 3, 0xA, 0x4000, M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), s32 *, 8));
    func_0205be10(arg0 + 0x24, 3, 0xB, 0x2000,
                  M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), s32 *, 8));
    func_0205be10(arg0 + 0x44, 3, 0x95, 0x1800,
                  M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), s32 *, 8));
    func_0205be10(arg0 + 0x64, 3, 0x96, 0x700,
                  M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), s32 *, 8));
    func_0205be10(arg0 + 0x84, 3, 0x97, 0xE0,
                  M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), s32 *, 8));
    func_0205eb84(arg0 + 0x19A4, arg0 + 0xA4,
                  M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), s32 *, 8));
    func_02060a94(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC));
}
