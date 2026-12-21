#include "m2c.h"

M2C_UNK func_020224f4();                            /* extern */
s32 func_0204d970(M2C_UNK *, M2C_UNK *, u16, M2C_UNK *, s32, s32); /* extern */
extern M2C_UNK data_020d1820;
extern M2C_UNK data_020d4c00;
extern M2C_UNK data_020d4c60;
extern M2C_UNK func_0202326c;

s32 func_02023200(void) {
    if (func_0204d970(&func_0202326c, &data_020d4c60, (u16) M2C_FIELD(&data_020d1820, s32 *, 0x10), &data_020d4c00,
                      (s32) (u16) M2C_FIELD(&data_020d1820, s32 *, 0x34), 1) == 2) {
        return 1;
    }
    func_020224f4();
    return 0;
}
