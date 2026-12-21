/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020067dc(s32, M2C_UNK);                /* extern */
M2C_UNK func_02007e20();                            /* extern */
extern M2C_UNK data_02150d9c;

void func_0200684c(void) {
    func_02007e20();
    func_020067dc(M2C_FIELD(&data_02150d9c, s32 *, 4), 0);
}
