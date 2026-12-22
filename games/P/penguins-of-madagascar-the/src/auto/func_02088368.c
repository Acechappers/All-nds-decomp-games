#include "m2c.h"

M2C_UNK func_0206312c(void *, s32);                 /* extern */
extern M2C_UNK data_0215d9ec;

void func_02088368(void *arg0, void *arg1) {
    if (arg1 == NULL) {
        return;
    }
    M2C_FIELD(arg1, M2C_UNK **, 0) = &data_0215d9ec;
    func_0206312c(arg1 + 4, arg0 + 4);
    func_0206312c(arg1 + 0x10, arg0 + 0x10);
    M2C_FIELD(arg1, s32 *, 0x1C) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
}
