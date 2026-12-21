#include "m2c.h"

u32 func_0200271c(s8, M2C_UNK, M2C_UNK);            /* extern */
s8 func_02015c8c(M2C_UNK);                          /* extern */
void *func_0201ef60(M2C_UNK);                       /* extern */
M2C_UNK func_0201f178(void *);                      /* extern */
extern M2C_UNK data_020b09ac;

void func_020027b0(void) {
    s8 temp_r0;
    s8 temp_r0_2;
    u32 var_r0;
    u32 var_r0_2;
    void *temp_r4;
    void *temp_r4_2;

    temp_r4                               = func_0201ef60(0x2B);
    temp_r0                               = func_02015c8c(2);
    M2C_FIELD(&data_020b09ac, s8 *, 0xB0) = temp_r0;
    var_r0                                = func_0200271c(temp_r0, 0, 0x7F);
    if (var_r0 > 0xFFFU) {
        var_r0 = 0xFFF;
    }
    M2C_FIELD(temp_r4, s16 *, 0x18) = (s16) var_r0;
    func_0201f178(temp_r4);
    temp_r4_2                             = func_0201ef60(0x2D);
    temp_r0_2                             = func_02015c8c(3);
    M2C_FIELD(&data_020b09ac, s8 *, 0xB1) = temp_r0_2;
    var_r0_2                              = func_0200271c(temp_r0_2, 0, 0x7F);
    if (var_r0_2 > 0xFFFU) {
        var_r0_2 = 0xFFF;
    }
    M2C_FIELD(temp_r4_2, s16 *, 0x18) = (s16) var_r0_2;
    func_0201f178(temp_r4_2);
}
