#include "m2c.h"

M2C_UNK func_02023f58(M2C_UNK *);                   /* extern */
u8 *func_02023fb0(M2C_UNK);                         /* extern */
s32 func_02023fc4();                                /* extern */
M2C_UNK func_02024238(M2C_UNK);                     /* extern */
M2C_UNK func_0204532c(M2C_UNK *, s32, M2C_UNK);     /* extern */
extern M2C_UNK data_020ae884;
extern M2C_UNK data_020d4bd0;

void func_02025474(void) {
    func_0204532c(&data_020d4bd0, func_02023fc4() + 4, 0x1E);
    if (*func_02023fb0(0) != 1) {
        return;
    }
    func_02023f58(&data_020ae884);
    func_02024238(8);
}
