#include "m2c.h"

M2C_UNK func_02007e40(void *, M2C_UNK, M2C_UNK);    /* extern */
void *func_0202bd44(void *);                        /* extern */

void func_020381f4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    void *temp_r0;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r3;

    if (M2C_FIELD(arg0, void **, 0x13C) == NULL) {
        temp_r0                         = func_0202bd44(arg0 + 4);
        M2C_FIELD(arg0, void **, 0x13C) = temp_r0;
        func_02007e40(temp_r0, 0, 0x30);
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x13C), s32 *, 4) = arg1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x13C), s32 *, 8) = arg2;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x13C), s16 *, 0xC) =
        (s16) (arg3 + M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xB4) * 4)), s32 *, 0x34));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x13C), s16 *, 0xE) =
        (s16) (arg4 + M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xB4) * 4)), s32 *, 0x74));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x13C), s16 *, 0x10) = (s16) arg5;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x13C), s16 *, 0x12) = (s16) arg6;
    temp_r3                                                 = M2C_FIELD(arg0, void **, 0x13C);
    M2C_FIELD(temp_r3, u16 *, 0x14) = (u16) ((M2C_FIELD(temp_r3, u16 *, 0x14) & ~0xFF) | (u8) (u16) arg7);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x13C), s32 *, 0x28) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x13C), s32 *, 0)    = 0;
    temp_r1                                                 = M2C_FIELD(arg0, void **, 0x13C);
    M2C_FIELD(temp_r1, u16 *, 0x14)                         = (u16) (M2C_FIELD(temp_r1, u16 *, 0x14) | 0x100);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x13C), s32 *, 0x18) =
        (s32) M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x138) * 4)), s32 *, 0xB8);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x13C), s32 *, 0x1C) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x13C), s32 *, 0x20) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x13C), s32 *, 0x24) =
        (s32) M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x138) * 4)), s32 *, 0xF8);
    temp_r1_2 = M2C_FIELD(arg0, void **, 0x140);
    if (temp_r1_2 != NULL) {
        M2C_FIELD(temp_r1_2, void **, 0x2C) = (void *) M2C_FIELD(arg0, void **, 0x13C);
    }
    M2C_FIELD(arg0, void **, 0x140) = (void *) M2C_FIELD(arg0, void **, 0x13C);
    M2C_FIELD(arg0, void **, 0x13C) = (void *) M2C_FIELD(M2C_FIELD(arg0, void **, 0x13C), void **, 0x2C);
}
