#include "m2c.h"

void *func_02023554(M2C_UNK);                       /* extern */
s32 func_0212d0f4(void *, M2C_UNK *);               /* extern */
u16 func_02150694(void *, M2C_UNK);                 /* extern */
void *func_021506dc(void *, u16);                   /* extern */
extern M2C_UNK data_021a25d8;
extern M2C_UNK data_021a25ef;
extern M2C_UNK data_021bcca0;

s32 func_0212d20c(void) {
    s32 temp_r0_2;
    s32 temp_r0_4;
    u16 var_r1;
    u16 var_r1_2;
    u8 var_r2;
    u8 var_r2_2;
    void *temp_r0;
    void *temp_r0_3;

    temp_r0 = func_02023554(0x18);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 8) = func_0212d0f4(temp_r0, &data_021a25d8);
        var_r2                       = M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), void **, 8), u8 *, 1);
        if ((s32) var_r2 <= 9) {
            var_r2 = 9;
        }
        M2C_FIELD(temp_r0, s32 *, 0x10) = (s32) var_r2;
        var_r1                          = func_02150694(temp_r0, 0x20);
        if (var_r1 == 0xFFFF) {
            var_r1 = M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), u16 *, 2);
        }
        temp_r0_2                       = M2C_FIELD(func_021506dc(temp_r0, var_r1), s8 *, 2) + 1;
        M2C_FIELD(temp_r0, s32 *, 0x14) = temp_r0_2;
        M2C_FIELD(temp_r0, s32 *, 0xC)  = (s32) (temp_r0_2 * 4);
    }
    M2C_FIELD(&data_021bcca0, void **, 0) = temp_r0;
    temp_r0_3                             = func_02023554(0x18);
    if (temp_r0_3 != NULL) {
        M2C_FIELD(temp_r0_3, s32 *, 8) = func_0212d0f4(temp_r0_3, &data_021a25ef);
        var_r2_2                       = M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r0_3, void **, 0), void **, 8), u8 *, 1);
        if ((s32) var_r2_2 <= 9) {
            var_r2_2 = 9;
        }
        M2C_FIELD(temp_r0_3, s32 *, 0x10) = (s32) var_r2_2;
        var_r1_2                          = func_02150694(temp_r0_3, 0x20);
        if (var_r1_2 == 0xFFFF) {
            var_r1_2 = M2C_FIELD(M2C_FIELD(temp_r0_3, void **, 0), u16 *, 2);
        }
        temp_r0_4                         = M2C_FIELD(func_021506dc(temp_r0_3, var_r1_2), s8 *, 2) + 1;
        M2C_FIELD(temp_r0_3, s32 *, 0x14) = temp_r0_4;
        M2C_FIELD(temp_r0_3, s32 *, 0xC)  = (s32) (temp_r0_4 * 4);
    }
    M2C_FIELD(&data_021bcca0, void **, 4) = temp_r0_3;
    return 1;
}
