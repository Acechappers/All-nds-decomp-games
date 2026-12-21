#include "m2c.h"

M2C_UNK func_02017904(s32, M2C_UNK);                /* extern */
M2C_UNK func_0201b5cc();                            /* extern */
M2C_UNK func_020418a4(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_02043f58(s32, M2C_UNK);                /* extern */

void func_0201b53c(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_02017904(arg1, 0x200);
    }
    if (arg0 != 0) {
        func_02043f58(arg0, 0xC000);
        func_020418a4(arg0, 0x1E00, 0xC000);
    }
    func_0201b5cc();
}
