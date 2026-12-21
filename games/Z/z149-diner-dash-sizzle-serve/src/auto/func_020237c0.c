#include "m2c.h"

M2C_UNK func_02022490(M2C_UNK);                     /* extern */
M2C_UNK func_020224f4();                            /* extern */
s32 func_02023724(u16);                             /* extern */
extern M2C_UNK data_020ae4c8;
extern M2C_UNK data_020d1820;

void func_020237c0(void *arg0) {
    s32 temp_r0;
    u16 temp_ip;
    u16 temp_r3;

    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020224f4();
        func_02022490(9);
        return;
    }
    if (M2C_FIELD(&data_020d1820, M2C_UNK(**)(M2C_UNK *, u16, u16), 0x38) != NULL) {
        M2C_FIELD(&data_020d1820, M2C_UNK(**)(M2C_UNK *, u16, u16), 0x38)(&data_020ae4c8, M2C_FIELD(arg0, u16 *, 8),
                                                                          M2C_FIELD(arg0, u16 *, 0xA));
    }
    temp_r3 = M2C_FIELD(arg0, u16 *, 0xA);
    temp_ip = M2C_FIELD(arg0, u16 *, 8);
    if ((u32) M2C_FIELD(&data_020d1820, u16 *, 2) > (u32) temp_r3) {
        M2C_FIELD(&data_020d1820, u16 *, 2)   = temp_r3;
        M2C_FIELD(&data_020d1820, u16 *, 0xA) = (u16) (1 << (temp_ip - 1));
    } else if (M2C_FIELD(&data_020d1820, u16 *, 2) == temp_r3) {
        M2C_FIELD(&data_020d1820, u16 *, 0xA) = (u16) (M2C_FIELD(&data_020d1820, u16 *, 0xA) | (1 << (temp_ip - 1)));
    }
    temp_r0 = func_02023724((u16) (temp_ip + 1));
    if (temp_r0 == 0x18) {
        func_02022490(7);
        return;
    }
    if (temp_r0 == 2) {
        return;
    }
    func_02022490(9);
}
