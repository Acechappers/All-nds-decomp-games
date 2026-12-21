#include "m2c.h"

void func_02033314(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    u16 temp_ip;
    u16 temp_lr;
    u16 temp_r0;
    u16 temp_r1;
    u16 temp_r3;
    u16 temp_r4;
    u16 temp_r6;
    u16 temp_r8;

    temp_ip                                    = (u16) (s16) (arg1 * 0x10);
    temp_r3                                    = (u16) (s16) (arg0 * 0x10);
    temp_r0                                    = (u16) (s16) ((arg0 + arg4) * 0x10);
    temp_r8                                    = (u16) (s16) ((arg1 + arg5) * 0x10);
    temp_lr                                    = (u16) (s16) (arg3 * 0x10);
    temp_r1                                    = (u16) (s16) (arg2 * 0x10);
    temp_r6                                    = (u16) (s16) ((arg2 + arg4) * 0x10);
    temp_r4                                    = (u16) (s16) ((arg3 + arg5) * 0x10);
    M2C_FIELD((void *) 0x04000488, s32 *, 0)   = (s32) (temp_r3 | (temp_ip << 0x10));
    M2C_FIELD((void *) 0x04000488, s32 *, 0xC) = (s32) (temp_r1 | (temp_lr << 0x10));
    M2C_FIELD((void *) 0x04000488, s32 *, 0)   = (s32) (temp_r0 | (temp_ip << 0x10));
    M2C_FIELD((void *) 0x04000488, s32 *, 0xC) = (s32) (temp_r6 | (temp_lr << 0x10));
    M2C_FIELD((void *) 0x04000488, s32 *, 0)   = (s32) (temp_r0 | (temp_r8 << 0x10));
    M2C_FIELD((void *) 0x04000488, s32 *, 0xC) = (s32) (temp_r6 | (temp_r4 << 0x10));
    M2C_FIELD((void *) 0x04000488, s32 *, 0)   = (s32) (temp_r3 | (temp_r8 << 0x10));
    M2C_FIELD((void *) 0x04000488, s32 *, 0xC) = (s32) (temp_r1 | (temp_r4 << 0x10));
}
