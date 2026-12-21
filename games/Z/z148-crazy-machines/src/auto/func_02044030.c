#include "m2c.h"

s32 func_02096368();                                /* extern */
M2C_UNK func_020963c0(s32, void *);                 /* extern */
M2C_UNK func_02096544(s32, void *, M2C_UNK);        /* extern */
M2C_UNK func_02096690(s32, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02097164(s32, void *, M2C_UNK);        /* extern */

void func_02044030(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x28) == 1) {
        return;
    }
    func_020963c0(func_02096368(), arg0);
    func_02096544(func_02096368(), arg0, 0x10);
    func_02096690(func_02096368(), arg0, 0, 0x1000);
    func_02097164(func_02096368(), arg0, 3);
    M2C_FIELD(arg0, s32 *, 0x28) = 1;
}
