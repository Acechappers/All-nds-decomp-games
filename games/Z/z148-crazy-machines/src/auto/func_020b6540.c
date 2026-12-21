/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_02005b24();                            /* extern */
s32 func_0200e538();                                /* extern */
s16 func_0200e680();                                /* extern */
s32 func_0200ea68();            /* extern */
M2C_UNK func_020b5e64();                     /* extern */
extern M2C_UNK data_0210ac20;
extern M2C_UNK data_0210acc0;
extern M2C_UNK data_0210ad20;
extern M2C_UNK func_020b661c;

s32 func_020b6540(void) {
    s32 temp_r0;

    if (M2C_FIELD(&data_0210ac20, s32 *, 0x20) != 2) {
        func_02005b24();
    }
    temp_r0 = func_0200e538();
    if (temp_r0 == 0x8000) {
        func_020b5e64(3);
        return 0;
    }
    if (temp_r0 == 0) {
        func_020b5e64(0x16);
        return 0;
    }
    if (M2C_FIELD(&data_0210ac20, u16 *, 0x10) == 0) {
    loop_8:
        M2C_FIELD(&data_0210ac20, u16 *, 0xA4) = (u16) (M2C_FIELD(&data_0210ac20, u16 *, 0xA4) + 1);
        if ((u32) M2C_FIELD(&data_0210ac20, u16 *, 0xA4) > 0x10U) {
            M2C_FIELD(&data_0210ac20, u16 *, 0xA4) = 1U;
        }
        if (!(temp_r0 & (1 << (M2C_FIELD(&data_0210ac20, u16 *, 0xA4) - 1)))) {
            goto loop_8;
        }
    } else {
        M2C_FIELD(&data_0210ac20, u16 *, 0xA4) = (u16) M2C_FIELD(&data_0210ac20, u16 *, 0x10);
    }
    M2C_FIELD(&data_0210ac20, s16 *, 0xA6)      = func_0200e680();
    M2C_FIELD(&data_0210ac20, M2C_UNK **, 0xA0) = &data_0210ad20;
    if (func_0200ea68(&func_020b661c, &data_0210acc0) == 2) {
        return 1;
    }
    func_020b5e64();
    return 0;
}
