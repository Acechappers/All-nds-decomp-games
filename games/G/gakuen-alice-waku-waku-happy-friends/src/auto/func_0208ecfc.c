#include "m2c.h"

M2C_UNK func_020087dc(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020197a4(void *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_02028e64(void *);                      /* extern */
extern M2C_UNK data_0214c470;
extern M2C_UNK func_0202d440;
extern M2C_UNK func_020650f0;

void *func_0208ecfc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214c470;
    func_020197a4(arg0 + 0x48, 1, 8, &func_020650f0, &func_0202d440);
    func_02028e64(arg0 + 0x50);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    func_020087dc(arg0 + 8, 0, 0xC);
    func_020087dc(arg0 + 0x30, 0, 0x10);
    func_020087dc(arg0 + 0x18, 0, 0x18);
    return arg0;
}
