#include "m2c.h"
void func_020a1168(void *, u16, s32, s32, s32, s32);
void func_020a11ec(s32);
void func_020c62fc(s32, s32, s32);
s32 func_020c9f74(s32);
extern u16 data_02158fc0[];
extern u8 data_021c8cd0;
extern u16 data_021c8cd6;
void func_02005798(void *arg0) {
    if ((data_021c8cd6 != 0) && ((data_021c8cd6 & 0x2FFF) != 8)) {
        func_020c62fc(6, 1, 0);
        M2C_FIELD(arg0, u8 *, 0x12) = 1;
    }
    if (data_021c8cd0 & 8) {
        func_020a1168((s8 *) arg0 + 0x14, data_02158fc0[M2C_FIELD(arg0, s32 *, 0xC)], 0x310, 8, 8, 5);
    }
    if (M2C_FIELD(arg0, s16 *, 0x10) != 0) {
        M2C_FIELD(arg0, s16 *, 0x10) -= 1;
        return;
    }
    func_020a11ec(M2C_FIELD(arg0, s32 *, 0xC));
    M2C_FIELD(arg0, s16 *, 0x10) = func_020c9f74(0xB4) + 0x12C;
}
