#include "m2c.h"

M2C_UNK func_020101b4();    /* extern */
s32 func_02047dc4();                        /* extern */
M2C_UNK func_02047e0c();                            /* extern */

void func_02045348(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x1B4);
    func_020101b4(arg0 + 0x1B8, 0, 0x30);
    func_020101b4(arg0 + 0x1E8, 0, 0x3C);
    func_020101b4(arg0 + 0x224, 0, 0x100);
    func_020101b4(arg0 + 0x324, 0, 0x100);
    func_020101b4(arg0 + 0x424, 0, 0x300);
    func_020101b4(M2C_FIELD(arg0, void **, 0), 0, 0x180);
    func_020101b4(arg0 + 0x724, 0, 0x300);
    M2C_FIELD(arg0, s8 *, 0x1A9)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x1B4) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x1B4) = 0;
    func_02047e0c();
    M2C_FIELD(arg0, s32 *, 0x1B4) = func_02047dc4(temp_r4, 0x81C);
}
