#include "m2c.h"

void *func_0202c00c(s32);                           /* extern */
void *func_0202c024(s32, M2C_UNK);                  /* extern */
M2C_UNK func_02030a14(s32, u16, u8);                /* extern */
M2C_UNK func_02030af8(s32, u16, u8);                /* extern */

void func_020e785c(void *arg0, s32 *arg1) {
    M2C_UNK var_r1;
    s32 var_r1_2;
    s32 var_r1_3;
    void *temp_r6;
    void *temp_r7;

    temp_r7 = func_0202c00c(M2C_FIELD(arg0, s32 *, 0x420));
    if (M2C_FIELD(arg0, s32 *, 0x444) == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    temp_r6 = func_0202c024(M2C_FIELD(arg0, s32 *, 0x420), var_r1);
    func_02030af8(M2C_FIELD(arg0, s32 *, 0x43C), M2C_FIELD(temp_r7, u16 *, 0x30), M2C_FIELD(temp_r7, u8 *, 0x32));
    func_02030a14(M2C_FIELD(arg0, s32 *, 0x43C), M2C_FIELD(temp_r6, u16 *, 0x30), M2C_FIELD(temp_r6, u8 *, 0x32));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x32C), s16 *, 0x14) = 1;
    if (M2C_FIELD(arg0, s32 *, 0x444) == 0) {
        var_r1_2 = 7;
    } else {
        var_r1_2 = 0;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x368), s16 *, 0x14) = (s16) (var_r1_2 + 1);
    if (M2C_FIELD(arg0, s32 *, 0x444) == 0) {
        var_r1_3 = 7;
    } else {
        var_r1_3 = 0;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x3A4), s16 *, 0x14) = (s16) (var_r1_3 + 3);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x368), s16 *, 0x12) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x3A4), s16 *, 0x12) = 5;
    *arg1                                                   = 1;
}
