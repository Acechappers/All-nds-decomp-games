#include "m2c.h"

M2C_UNK func_02000d34(s32);                         /* extern */
M2C_UNK func_02000dc4(void *, s16, s16);            /* extern */
M2C_UNK func_02000de4(void *, s16, s16);            /* extern */
M2C_UNK func_02000e00(void *, s16, s16);            /* extern */
extern M2C_UNK data_0209c284;

void *func_02065d28(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;

    func_02000d34(arg0 + 0x10D0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x10C4);
    if (temp_r0 != 0) {
        temp_r1 = (temp_r0 >> 4) * 2;
        func_02000dc4(arg0 + 0x10D0, *((u16 *) ((s8 *) &data_0209c284 + (temp_r1 * 2))),
                      *((u16 *) ((s8 *) &data_0209c284 + ((temp_r1 + 1) * 2))));
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x10C8);
    if (temp_r0_2 != 0) {
        temp_r1_2 = (temp_r0_2 >> 4) * 2;
        func_02000de4(arg0 + 0x10D0, *((u16 *) ((s8 *) &data_0209c284 + (temp_r1_2 * 2))),
                      *((u16 *) ((s8 *) &data_0209c284 + ((temp_r1_2 + 1) * 2))));
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x10CC);
    if (temp_r0_3 != 0) {
        temp_r1_3 = (temp_r0_3 >> 4) * 2;
        func_02000e00(arg0 + 0x10D0, *((u16 *) ((s8 *) &data_0209c284 + (temp_r1_3 * 2))),
                      *((u16 *) ((s8 *) &data_0209c284 + ((temp_r1_3 + 1) * 2))));
    }
    return arg0 + 0x10D0;
}
