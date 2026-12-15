/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 a : 1;
    u32 b1 : 2;
    u32 b3 : 1;
    u32 b4 : 1;
    u32 b5 : 1;
    u32 b6 : 1;
    u32 b7 : 1;
    u32 b8 : 1;
    u32 b9 : 1;
    u32 b10 : 3;
    u32 rest : 19;
} Flags;

typedef struct {
    u8 unk_0[8];
    Flags fl;
    u8 unk_c[0x1c - 0xc];
    u8 *p1c;
    void *p20;
    void *p24;
    s32 x28;
    s32 x2c;
    s32 x30;
    s16 h34;
    s16 h36;
    s16 h38;
    s16 h3a;
    s16 h3c;
    u8 unk_3e[2];
} Slot;

extern Slot data_ov111_020ec1bc[];
extern u8 *data_ov000_02051550;

void *func_0200ed38(u32, s32, s32);
void MIi_CpuClear16(s16, void *, s32);

void func_ov111_020ea51c(s32 a0, s32 a1, s16 a2, s32 idx) {
    Slot *e = &data_ov111_020ec1bc[idx];

    e->fl.a                      = 1;
    e->fl.b3                     = 0;
    e->fl.b4                     = 0;
    e->fl.b6                     = 0;
    e->fl.b7                     = 0;
    e->fl.b8                     = 0;
    e->fl.b5                     = 0;
    e->fl.b9                     = 0;
    data_ov111_020ec1bc[idx].h3a = data_ov111_020ec1bc[idx].h38 = 0;
    e->fl.b10                                                   = 0;
    data_ov111_020ec1bc[idx].h34                                = 0;
    data_ov111_020ec1bc[idx].h36                                = 0;
    MIi_CpuClear16(0, data_ov111_020ec1bc[idx].p24 = func_0200ed38(0, -1, 0x900), 0x900);
    data_ov111_020ec1bc[idx].p1c = data_ov000_02051550 + 0x22c;
    data_ov111_020ec1bc[idx].x28 = a0;
    data_ov111_020ec1bc[idx].x2c = a0;
    data_ov111_020ec1bc[idx].x30 = a1;
    data_ov111_020ec1bc[idx].h3c = a2;
    data_ov111_020ec1bc[idx].p20 = data_ov111_020ec1bc[idx].p24;
}
