#include "m2c.h"

M2C_UNK func_02022490(M2C_UNK);                     /* extern */
M2C_UNK func_020224f4();                            /* extern */
s32 func_02022bd8();                                /* extern */
s32 func_02022e04();                                /* extern */
M2C_UNK func_02043f20(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK data_020ae388;
extern M2C_UNK data_020d1820;
extern M2C_UNK data_020d1900;

void func_02022cb8(void *arg0) {
    u16 temp_r0;

    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020224f4();
        func_02022490(9);
        return;
    }
    if (M2C_FIELD(&data_020d1820, s32 *, 0x28) != 2) {
        if (func_02022e04() != 0) {
            return;
        }
        func_02022490(9);
        return;
    }
    temp_r0 = M2C_FIELD(arg0, u16 *, 8);
    switch (temp_r0) {                              /* irregular */
        case 3:
            return;
        case 5:
            func_02043f20(&data_020d1900, 0xC0);
            if (((u32) M2C_FIELD(arg0, u16 *, 0x36) >= 8U) &&
                (M2C_FIELD(arg0, s32 *, 0x3C) == M2C_FIELD(&data_020d1820, s32 *, 0xA8))) {
                if ((M2C_FIELD(arg0, u8 *, 0x43) & 3) != 1) {
                    if (M2C_FIELD(&data_020d1820, M2C_UNK(**)(M2C_UNK *), 0x38) != NULL) {
                        M2C_FIELD(&data_020d1820, M2C_UNK(**)(M2C_UNK *), 0x38)(&data_020ae388);
                    }
                    goto block_21;
                }
                if (M2C_FIELD(&data_020d1820, M2C_UNK(**)(M2C_UNK *), 0x54) != NULL) {
                    M2C_FIELD(&data_020d1820, M2C_UNK(**)(M2C_UNK *), 0x54)(&data_020d1900);
                }
                if (M2C_FIELD(&data_020d1820, u16 *, 4) != 0) {
                    if (func_02022e04() != 0) {
                        return;
                    }
                    func_02022490(9);
                    return;
                }
                goto block_21;
            }
        default:
        case 4:
        block_21:
            if (func_02022bd8() != 0) {
                return;
            }
            func_02022490(9);
            return;
    }
}
