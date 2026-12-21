#include "m2c.h"

s32 func_020010a8(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_020c3928(void *);                      /* extern */
M2C_UNK func_020c4b58(void *);                      /* extern */
extern M2C_UNK data_0210466c;

void *func_020c4974(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210466c;
    func_020c3928(arg0 + 0x48);
    func_020c3928(arg0 + 0x50);
    func_020c3928(arg0 + 0x58);
    func_020c3928(arg0 + 0x60);
    func_020c3928(arg0 + 0x68);
    func_020c3928(arg0 + 0x70);
    func_020c3928(arg0 + 0x78);
    func_020c4b58(arg0);
    M2C_FIELD(arg0, s32 *, 0xE0) = func_020010a8(0x10000000, 0x168000);
    return arg0;
}
