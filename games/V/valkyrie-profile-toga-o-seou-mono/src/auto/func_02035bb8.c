#include "m2c.h"

s32 func_0200a204();                             /* extern */
M2C_UNK func_0202c234();                /* extern */
M2C_UNK func_0202ce80();          /* extern */
M2C_UNK func_0202ce98();     /* extern */
extern M2C_UNK data_02098d80;
extern M2C_UNK data_02098da8;

s32 func_02035bb8(s32 arg0, M2C_UNK arg1, s32 arg2) {
    if (arg2 == 0) {
        func_0202ce80(0, &data_02098d80);
        return 0;
    }
    if (func_0200a204(arg2) == 0) {
        func_0202ce98(0, &data_02098da8, arg2);
        return 0;
    }
    func_0202c234(arg1, arg2);
    return 1;
}
