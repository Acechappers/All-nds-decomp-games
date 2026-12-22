#include "m2c.h"

void func_02081bdc(void *arg0) {
    s32 temp_r2;
    u16 temp_r3;
    u16 temp_r3_2;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r2_2;
    void *temp_r2_3;
    void *temp_r2_4;
    void *temp_r2_5;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x34);
    switch (temp_r2) {                              /* irregular */
        case 0:
            if (M2C_FIELD(arg0, u8 *, 0x5B) == 0) {
                return;
            }
            temp_r3 = M2C_FIELD(arg0, u16 *, 0x52);
            if (temp_r3 != 0) {
                temp_r2_2                         = M2C_FIELD(arg0, void **, 0x48);
                M2C_FIELD(temp_r2_2, u8 *, 0xCC)  = (u8) M2C_FIELD(arg0, u8 *, 0x55);
                M2C_FIELD(temp_r2_2, u16 *, 0xC4) = temp_r3;
                M2C_FIELD(temp_r2_2, s8 *, 0xCD)  = 1;
                M2C_FIELD(temp_r2_2, u8 *, 0xD1)  = 1U;
                temp_r1                           = M2C_FIELD(arg0, void **, 0x48);
                M2C_FIELD(temp_r1, s8 *, 0x1C)    = 1;
                M2C_FIELD(temp_r1, s8 *, 0x1A)    = 1;
                if ((M2C_FIELD(arg0, u8 *, 0x57) != 0) && (M2C_FIELD(arg0, u8 *, 0x5A) != 0)) {
                    temp_r3_2 = M2C_FIELD(arg0, u16 *, 0x50);
                    if (temp_r3_2 != 0) {
                        temp_r2_3                         = M2C_FIELD(arg0, void **, 0x40);
                        M2C_FIELD(temp_r2_3, u8 *, 0x44)  = (u8) M2C_FIELD(arg0, u8 *, 0x54);
                        M2C_FIELD(temp_r2_3, s32 *, 0x48) = (s32) temp_r3_2;
                        M2C_FIELD(temp_r2_3, s8 *, 0x1A)  = 1;
                        temp_r1_2                         = M2C_FIELD(arg0, void **, 0x40);
                        M2C_FIELD(temp_r1_2, s8 *, 0x1C)  = 1;
                        M2C_FIELD(temp_r1_2, s8 *, 0x1A)  = 1;
                    } else {
                        temp_r2_4                        = M2C_FIELD(arg0, void **, 0x40);
                        M2C_FIELD(temp_r2_4, s8 *, 0x1C) = 0;
                        M2C_FIELD(temp_r2_4, s8 *, 0x1A) = 1;
                    }
                    M2C_FIELD(arg0, u8 *, 0x5A) = 0U;
                }
                M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
                return;
            }
            temp_r2_5                        = M2C_FIELD(arg0, void **, 0x48);
            M2C_FIELD(temp_r2_5, s8 *, 0x1C) = 0;
            M2C_FIELD(temp_r2_5, s8 *, 0x1A) = 1;
            M2C_FIELD(arg0, s32 *, 0x34)     = 2;
            return;
        case 1:
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), u8 *, 0xD1) == 0) {
                M2C_FIELD(arg0, s32 *, 0x34) = (s32) (temp_r2 + 1);
            }
            return;
        case 2:
            M2C_FIELD(arg0, u8 *, 0x5B) = 0U;
            if (!(M2C_FIELD(arg0, s32 *, 0x4C) & 1)) {
                M2C_FIELD(arg0, s32 *, 0x30) = 0;
                return;
            }
            M2C_FIELD(arg0, s32 *, 0x30) = 3;
            M2C_FIELD(arg0, s32 *, 0x34) = 0;
            M2C_FIELD(arg0, s8 *, 0x5D)  = 1;
            return;
    }
}
