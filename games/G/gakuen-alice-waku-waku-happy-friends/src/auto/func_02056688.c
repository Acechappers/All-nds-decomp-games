#include "m2c.h"

M2C_UNK func_020560a0();                            /* extern */
s32 func_020566d8();                                /* extern */
M2C_UNK func_02057ad0();                            /* extern */
extern M2C_UNK data_02149368;
extern M2C_UNK data_02159240;

void func_02056688(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020560a0();
        func_02057ad0();
        return;
    }
    if (func_020566d8() != 0) {
        return;
    }
    if (M2C_FIELD(&data_02159240, M2C_UNK(**)(M2C_UNK *), 0xC) != NULL) {
        M2C_FIELD(&data_02159240, M2C_UNK(**)(M2C_UNK *), 0xC)(&data_02149368);
    }
    func_02057ad0();
}
