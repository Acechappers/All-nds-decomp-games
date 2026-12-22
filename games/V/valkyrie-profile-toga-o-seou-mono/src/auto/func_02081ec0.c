#include "m2c.h"

void *func_02068470();                  /* extern */
M2C_UNK func_02082534();                      /* extern */
extern M2C_UNK data_020bbc00;

void func_02081ec0(void *arg0, s32 arg1) {
    void *temp_r2;
    void *temp_r2_10;
    void *temp_r2_11;
    void *temp_r2_12;
    void *temp_r2_2;
    void *temp_r2_3;
    void *temp_r2_4;
    void *temp_r2_5;
    void *temp_r2_6;
    void *temp_r2_7;
    void *temp_r2_8;
    void *temp_r2_9;

    M2C_FIELD(arg0, s32 *, 0)      = arg1;
    M2C_FIELD(arg0, void **, 4)    = func_02068470(arg1, 1);
    M2C_FIELD(arg0, void **, 8)    = func_02068470(M2C_FIELD(arg0, s32 *, 0), 2);
    M2C_FIELD(arg0, void **, 0xC)  = func_02068470(M2C_FIELD(arg0, s32 *, 0), 3);
    temp_r2                        = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(arg0, void **, 0x10) = (void *) (temp_r2 + M2C_FIELD(temp_r2, s32 *, 0x14));
    temp_r2_2                      = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(arg0, void **, 0x14) = (void *) (temp_r2_2 + M2C_FIELD(temp_r2_2, s32 *, 0x10));
    temp_r2_3                      = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(arg0, void **, 0x18) = (void *) (temp_r2_3 + M2C_FIELD(temp_r2_3, s32 *, 0x18));
    temp_r2_4                      = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(arg0, void **, 0x1C) = (void *) (temp_r2_4 + M2C_FIELD(temp_r2_4, s32 *, 0x1C));
    temp_r2_5                      = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(arg0, void **, 0x20) = (void *) (temp_r2_5 + M2C_FIELD(temp_r2_5, s32 *, 0x20));
    temp_r2_6                      = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(arg0, void **, 0x24) = (void *) (temp_r2_6 + M2C_FIELD(temp_r2_6, s32 *, 0x24));
    temp_r2_7                      = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(arg0, void **, 0x28) = (void *) (temp_r2_7 + M2C_FIELD(temp_r2_7, s32 *, 0x28));
    temp_r2_8                      = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(arg0, void **, 0x2C) = (void *) (temp_r2_8 + M2C_FIELD(temp_r2_8, s32 *, 0x2C));
    temp_r2_9                      = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(arg0, void **, 0x30) = (void *) (temp_r2_9 + M2C_FIELD(temp_r2_9, s32 *, 0x30));
    temp_r2_10                     = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(arg0, void **, 0x34) = (void *) (temp_r2_10 + M2C_FIELD(temp_r2_10, s32 *, 0x34));
    temp_r2_11                     = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(arg0, void **, 0x38) = (void *) (temp_r2_11 + M2C_FIELD(temp_r2_11, s32 *, 0x38));
    temp_r2_12                     = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(arg0, void **, 0x3C) = (void *) (temp_r2_12 + M2C_FIELD(temp_r2_12, s32 *, 0x3C));
    if (M2C_FIELD(&data_020bbc00, u8 *, 0xDD7) != 1) {
        return;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 4), u8 *, 0x67) == 1) {
        func_02082534(arg0);
    } else {
        M2C_FIELD(arg0, void **, 0x40) = (void *) M2C_FIELD(arg0, void **, 0x34);
        M2C_FIELD(arg0, s32 *, 0x44)   = 0;
    }
    M2C_FIELD(&data_020bbc00, u8 *, 0xDD7) = 2U;
}
