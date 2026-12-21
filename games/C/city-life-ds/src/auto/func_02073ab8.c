/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_02033a70(s32);                         /* extern */
M2C_UNK func_02044d78(void *, M2C_UNK);             /* extern */
M2C_UNK func_02045744(void *);                      /* extern */
void *func_0206b538(M2C_UNK *);                     /* extern */
M2C_UNK func_0206b540(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
void *func_0206b5dc(M2C_UNK *);                     /* extern */
extern M2C_UNK data_020e712c;
extern M2C_UNK data_021cef2c;
extern M2C_UNK data_021cef76;

s32 func_02073ab8(void *arg0, s32 arg1) {
    s32 var_r4;
    void *temp_r0;
    void *var_r0;

    if ((u32) (arg1 - 0x3F9) <= 4U) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    if (var_r4 != 0) {
        if (arg1 == 0x3FC) {
            func_02045744(arg0);
        } else if (arg1 == 0x3FD) {
            if (func_0206b538(&data_021cef2c) != NULL) {
                func_0206b540(&data_021cef2c, 0, 1);
                M2C_FIELD(arg0, s32 *, 0x37C) = 0;
            } else {
                temp_r0 = func_0206b5dc(&data_021cef2c);
                if (temp_r0 != NULL) {
                    func_02033a70((*((u16 *) ((s8 *) &data_021cef76 + (M2C_FIELD(temp_r0, u8 *, 3) * 0xC))) * 0xC) +
                                  M2C_FIELD(&data_020e712c, s32 *, 0x2B8));
                }
            }
        } else if ((u32) (arg1 - 0x3F9) <= 2U) {
            func_02044d78(arg0, 9);
            var_r0 = func_0206b538(&data_021cef2c);
            if (var_r0 == NULL) {
                var_r0 = func_0206b5dc(&data_021cef2c);
            }
            if (var_r0 != NULL) {
                func_02033a70((*((u16 *) ((s8 *) &data_021cef76 + (M2C_FIELD(var_r0, u8 *, 3) * 0xC))) * 0xC) +
                              M2C_FIELD(&data_020e712c, s32 *, 0x2B8));
            }
        }
    }
    return var_r4;
}
