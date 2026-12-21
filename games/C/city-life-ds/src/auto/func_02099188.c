#include "m2c.h"

void *func_020502fc(M2C_UNK *, void *);             /* extern */
s32 func_020508c8(M2C_UNK *, u8, u8);               /* extern */
s32 func_020508e8(M2C_UNK *, u8, u8);               /* extern */
s32 func_02050908(M2C_UNK *, u8, u8);               /* extern */
s32 func_02098c60(s16);                             /* extern */
s32 func_02098c84(s16);                             /* extern */
s32 func_02098c94(s16);                             /* extern */
s32 func_02098ca4(s16);                             /* extern */
extern M2C_UNK data_0213e830;
extern M2C_UNK data_0216c5f4;

void func_02099188(void *arg0, void *arg1) {
    s16 temp_r5;
    s16 temp_r5_2;
    s32 temp_r2;
    void *temp_r5_3;

    temp_r2 = M2C_FIELD(arg1, s32 *, 0);
    switch (temp_r2) {                              /* irregular */
        case 2:
            temp_r5 = M2C_FIELD(func_020502fc(&data_0216c5f4, M2C_FIELD(arg1, void **, 4)), s16 *, 2);
            if (func_02098c60(temp_r5) == 0) {
                return;
            }
            if (func_02098ca4(temp_r5) != 0) {
                M2C_FIELD(arg0, u16 *, 4) = (u16) (M2C_FIELD(arg0, u16 *, 4) + 1);
                if ((u32) M2C_FIELD(arg0, u16 *, 4) > 1U) {
                    M2C_FIELD(arg0, s32 *, 0xC) = 1;
                }
                return;
            }
            if (func_02098c84(temp_r5) != 0) {
                M2C_FIELD(arg0, u16 *, 6) = (u16) (M2C_FIELD(arg0, u16 *, 6) + 1);
                if ((u32) M2C_FIELD(arg0, u16 *, 6) > 1U) {
                    M2C_FIELD(arg0, s32 *, 0x10) = 1;
                }
                return;
            }
            if (func_02098c94(temp_r5) == 0) {
                return;
            }
            M2C_FIELD(arg0, u16 *, 8) = (u16) (M2C_FIELD(arg0, u16 *, 8) + 1);
            if ((u32) M2C_FIELD(arg0, u16 *, 8) > 1U) {
                M2C_FIELD(arg0, s32 *, 0x14) = 1;
            }
            return;
        case 3:
            temp_r5_2 = M2C_FIELD(func_020502fc(&data_0216c5f4, M2C_FIELD(arg1, void **, 4)), s16 *, 2);
            if (func_02098c60(temp_r5_2) == 0) {
                return;
            }
            if (func_02098ca4(temp_r5_2) != 0) {
                if ((u32) M2C_FIELD(arg0, u16 *, 4) > 1U) {
                    M2C_FIELD(arg0, s32 *, 0xC) = 1;
                }
                M2C_FIELD(arg0, u16 *, 4) = (u16) (M2C_FIELD(arg0, u16 *, 4) - 1);
                return;
            }
            if (func_02098c84(temp_r5_2) != 0) {
                if ((u32) M2C_FIELD(arg0, u16 *, 6) > 1U) {
                    M2C_FIELD(arg0, s32 *, 0x10) = 1;
                }
                M2C_FIELD(arg0, u16 *, 6) = (u16) (M2C_FIELD(arg0, u16 *, 6) - 1);
                return;
            }
            if (func_02098c94(temp_r5_2) == 0) {
                return;
            }
            if ((u32) M2C_FIELD(arg0, u16 *, 8) > 1U) {
                M2C_FIELD(arg0, s32 *, 0x14) = 1;
            }
            M2C_FIELD(arg0, u16 *, 8) = (u16) (M2C_FIELD(arg0, u16 *, 8) - 1);
            return;
        case 5:
            temp_r5_3 = M2C_FIELD(arg1, void **, 4);
            if (func_020508c8(&data_0213e830, M2C_FIELD(temp_r5_3, u8 *, 0), M2C_FIELD(temp_r5_3, u8 *, 1)) != 0) {
                M2C_FIELD(arg0, s32 *, 0xC) = 1;
            }
            if (func_020508e8(&data_0213e830, M2C_FIELD(temp_r5_3, u8 *, 0), M2C_FIELD(temp_r5_3, u8 *, 1)) != 0) {
                M2C_FIELD(arg0, s32 *, 0x10) = 1;
            }
            if (func_02050908(&data_0213e830, M2C_FIELD(temp_r5_3, u8 *, 0), M2C_FIELD(temp_r5_3, u8 *, 1)) != 0) {
                M2C_FIELD(arg0, s32 *, 0x14) = 1;
            }
            return;
    }
}
