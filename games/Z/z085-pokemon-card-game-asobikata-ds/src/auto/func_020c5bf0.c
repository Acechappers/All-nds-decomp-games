#include "m2c.h"

M2C_UNK func_020c5c18();                            /* extern */
extern M2C_UNK (*data_020f5844)();

void func_020c5bf0(s32 arg0, s32 arg1, s32 arg2) {
    if (data_020f5844 != NULL) {
        data_020f5844(arg0, arg1, arg2);
        return;
    }
    func_020c5c18(arg0, arg1, arg2);
}
