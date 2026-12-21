#include "m2c.h"

M2C_UNK func_0202b624();                            /* extern */
s32 func_0202b65c();                                /* extern */
s32 func_0202c770(s32, s32);                        /* extern */
extern M2C_UNK data_0210e75c;

u16 func_0202eb28(s32 arg0, s32 arg1) {
    if (arg0 == 5) {
        func_0202b624();
        if (func_0202c770(func_0202b65c(), 0x337) != 0) {
            return (u16) (M2C_FIELD(&data_0210e75c, u16 *, 0x14) + arg1);
        }
    }
    return (u16) (arg1 + *((u16 *) ((s8 *) &data_0210e75c + (arg0 * 2))));
}
