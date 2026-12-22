#include "m2c.h"
extern s32 func_02143280(void *, void *, s32);
typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 len;
    s32 pad;
    s8 buf[1];
} T;
s32 func_02143454(void *arg0) {
    struct {
        s32 p;
        s32 e;
    } rd;
    u16 sp2;
    u8 sp0;
    s32 temp_r2;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x30);
    rd.p    = M2C_FIELD(arg0, s32 *, 8);
    rd.e    = M2C_FIELD(arg0, s32 *, 0x28);
    func_02143280(&rd, &sp0, 1);
    M2C_FIELD(temp_r4, s32 *, 0x10) = (s32) (sp0 & 0x7F);
    M2C_FIELD(temp_r4, s32 *, 0xC)  = (s32) (((s32) sp0 >> 7) & 1);
    temp_r2                         = M2C_FIELD(temp_r4, s32 *, 0x10);
    if (temp_r2 == 0) {
        return 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {
        func_02143280(&rd, (s8 *) temp_r4 + 0x14, temp_r2);
        M2C_FIELD(((s8 *) temp_r4 + M2C_FIELD(temp_r4, s32 *, 0x10)), s8 *, 0x14) = 0;
    } else {
        rd.e += temp_r2;
    }
    if (M2C_FIELD(temp_r4, s32 *, 0xC) != 0) {
        func_02143280(&rd, &sp2, 2);
        M2C_FIELD(temp_r4, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(temp_r4, s16 *, 4) = (s16) ((u16) sp2 & 0xFFF);
        M2C_FIELD(temp_r4, s16 *, 6) = 0;
        M2C_FIELD(temp_r4, s32 *, 8) = 0;
    } else {
        M2C_FIELD(temp_r4, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(temp_r4, s32 *, 4) = (s32) M2C_FIELD(arg0, u16 *, 0x26);
        M2C_FIELD(arg0, u16 *, 0x26) = (u16) (M2C_FIELD(arg0, u16 *, 0x26) + 1);
    }
    M2C_FIELD(arg0, s32 *, 0x28) = rd.e;
    return 0;
}
