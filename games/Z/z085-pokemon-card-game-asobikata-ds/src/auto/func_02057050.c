#include "m2c.h"

M2C_UNK func_02056be0(M2C_UNK);                     /* extern */
M2C_UNK func_02056bf0();                            /* extern */
s32 func_020c1f60(M2C_UNK *, M2C_UNK *, M2C_UNK);   /* extern */
extern M2C_UNK data_020ecfc0;
extern M2C_UNK func_02057094;

s32 func_02057050(void) {
    func_02056be0(3);
    if (func_020c1f60(&data_020ecfc0, &func_02057094, 2) == 2) {
        return 1;
    }
    func_02056bf0();
    func_02056be0(0xA);
    return 0;
}
