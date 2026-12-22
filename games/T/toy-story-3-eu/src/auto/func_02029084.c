#include "m2c.h"

M2C_UNK func_02025450(s32, M2C_UNK *, M2C_UNK);     /* extern */
extern M2C_UNK func_0213853c;
extern M2C_UNK func_02138560;

s32 func_02029084(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    if (arg1 != 1) {
        if (arg1 != 7) {
            return 0;
        }
        func_02025450(arg0 + 0x14, &func_0213853c, arg3);
        return 1;
    }
    func_02025450(arg0 + 0x14, &func_02138560, 0);
    return 1;
}
