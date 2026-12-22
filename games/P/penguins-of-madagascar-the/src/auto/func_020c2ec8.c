#include "m2c.h"

M2C_UNK func_020c7940(M2C_UNK **, s32 *);           /* extern */
extern M2C_UNK data_021638e8;

M2C_UNK **func_020c2ec8(M2C_UNK **arg0) {
    s32 sp0;

    sp0 = 0x27;
    func_020c7940(arg0, &sp0);
    *arg0 = &data_021638e8;
    return arg0;
}
