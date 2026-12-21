#include "m2c.h"

M2C_UNK func_020599ac();                            /* extern */
extern M2C_UNK data_020bba64;

void *func_02088894(void *arg0) {
    func_020599ac();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bba64;
    M2C_FIELD(arg0, s32 *, 0x804)  = 0;
    return arg0;
}
