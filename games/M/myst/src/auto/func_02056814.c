#include "m2c.h"

M2C_UNK func_020567b8();                            /* extern */
M2C_UNK func_02056870();                            /* extern */
extern M2C_UNK data_020fc960;

void func_02056814(void) {
    if (M2C_FIELD(&data_020fc960, s32 *, 0x10) == 0) {
        func_020567b8();
    }
    func_02056870();
}
