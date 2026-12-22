#include "m2c.h"

M2C_UNK func_0204f954();                         /* extern */
M2C_UNK func_0204ffe4();                    /* extern */
M2C_UNK func_0207cac8();                      /* extern */
extern s32 data_020b8bc8;

void func_0207cbb0(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x113) == 0) {
        if (M2C_FIELD(arg0, u8 *, 0x115) != 0) {
            M2C_FIELD(arg0, u8 *, 0x115) = 0U;
            if (M2C_FIELD(arg0, u8 *, 0x116) == 0) {
                M2C_FIELD(arg0, s32 *, 0x100) = 0;
                M2C_FIELD(arg0, s16 *, 0xB0)  = (s16) (M2C_FIELD(arg0, u8 *, 0x110) | (M2C_FIELD(arg0, u8 *, 0x111) << 5) |
                                                      (M2C_FIELD(arg0, u8 *, 0x112) << 0xA));
                M2C_FIELD(arg0, s16 *, 0xA4)  = 0;
                func_0204ffe4(data_020b8bc8, M2C_FIELD(arg0, s32 *, 0x1C));
                M2C_FIELD(arg0, u8 *, 0x116) = 1U;
            }
            M2C_FIELD(arg0, s32 *, 0x104) = (s32) M2C_FIELD(arg0, s32 *, 0xFC);
            M2C_FIELD(arg0, s16 *, 0x10E) = (s16) M2C_FIELD(arg0, s16 *, 0x10C);
            M2C_FIELD(arg0, u8 *, 0x114)  = 1U;
            M2C_FIELD(arg0, u8 *, 0x113)  = (u8) (M2C_FIELD(arg0, u8 *, 0x113) + 1);
            goto block_5;
        }
    } else {
    block_5:
        func_0207cac8(arg0);
        if (M2C_FIELD(arg0, u8 *, 0x114) == 0) {
            if ((s32) M2C_FIELD(arg0, s32 *, 0x100) <= 0) {
                func_0204f954(M2C_FIELD(arg0, s32 *, 0x1C));
                M2C_FIELD(arg0, u8 *, 0x116) = 0U;
            }
            M2C_FIELD(arg0, u8 *, 0x113) = 0U;
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x117) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x116) != 0) {
        func_0204f954(M2C_FIELD(arg0, s32 *, 0x1C));
        M2C_FIELD(arg0, u8 *, 0x116) = 0U;
    }
    M2C_FIELD(arg0, u8 *, 0x113) = 0U;
    M2C_FIELD(arg0, u8 *, 0x14)  = (u8) (M2C_FIELD(arg0, u8 *, 0x14) | 1);
}
