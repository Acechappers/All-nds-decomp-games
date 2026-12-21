#include "m2c.h"

M2C_UNK func_0205603c(M2C_UNK);                     /* extern */
M2C_UNK func_020560a0();                            /* extern */
s32 func_020573b4(u16);                             /* extern */
extern M2C_UNK data_02149578;
extern M2C_UNK data_02159240;
extern u16 data_0215a5a8;
extern u16 data_0215a5aa;

void func_02057450(void *arg0) {
    s32 temp_r0;
    u16 temp_ip;
    u16 temp_r3;

    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020560a0();
        func_0205603c(9);
        return;
    }
    if (M2C_FIELD(&data_02159240, M2C_UNK(**)(M2C_UNK *, u16, u16), 0xC) != NULL) {
        M2C_FIELD(&data_02159240, M2C_UNK(**)(M2C_UNK *, u16, u16), 0xC)(&data_02149578, M2C_FIELD(arg0, u16 *, 8),
                                                                         M2C_FIELD(arg0, u16 *, 0xA));
    }
    temp_r3 = M2C_FIELD(arg0, u16 *, 0xA);
    temp_ip = M2C_FIELD(arg0, u16 *, 8);
    if ((u32) data_0215a5aa > (u32) temp_r3) {
        data_0215a5aa = temp_r3;
        data_0215a5a8 = 1 << (temp_ip - 1);
    } else if (data_0215a5aa == temp_r3) {
        data_0215a5a8 |= 1 << (temp_ip - 1);
    }
    temp_r0 = func_020573b4((u16) (temp_ip + 1));
    if (temp_r0 == 0x18) {
        func_0205603c(7);
        return;
    }
    if (temp_r0 == 2) {
        return;
    }
    func_0205603c(9);
}
