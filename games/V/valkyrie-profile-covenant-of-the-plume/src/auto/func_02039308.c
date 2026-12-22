#include "m2c.h"

M2C_UNK func_020390b8();                      /* extern */
M2C_UNK func_02039228();                      /* extern */
s32 func_0203ef1c();                             /* extern */
M2C_UNK func_0203efd8();                         /* extern */
M2C_UNK func_0203f008();                         /* extern */

void func_02039308(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 4) == 1) && (func_0203ef1c(M2C_FIELD(arg0, s32 *, 8)) == 0)) {
        M2C_FIELD(arg0, M2C_UNK(**)(s32, void *, void *, void *), 0x78)(M2C_FIELD(arg0, s32 *, 0x7C), arg0 + 0x68, arg0 + 0x6C,
                                                                        arg0 + 0x70);
        func_020390b8(arg0);
        M2C_FIELD(arg0, s32 *, 4) = 2;
    }
    if (M2C_FIELD(arg0, s32 *, 4) != 2) {
        return;
    }
    func_0203f008(M2C_FIELD(arg0, s32 *, 8));
    if (func_0203ef1c(M2C_FIELD(arg0, s32 *, 8)) != 3) {
        return;
    }
    func_02039228(arg0);
    func_0203efd8(M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, M2C_UNK(**)(s32, s32, s32), 0x80)(M2C_FIELD(arg0, s32 *, 0x84), M2C_FIELD(arg0, s32 *, 0x94),
                                                      M2C_FIELD(arg0, s32 *, 0x90));
    M2C_FIELD(arg0, s32 *, 4) = 3;
}
