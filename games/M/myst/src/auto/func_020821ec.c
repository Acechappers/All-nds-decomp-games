#include "m2c.h"

M2C_UNK func_02081808(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_02081d78(s32);                         /* extern */
M2C_UNK func_02082148(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0208a140();                            /* extern */
extern M2C_UNK func_020820fc;

void func_020821ec(s32 arg0) {
    if (arg0 == 0) {
        func_0208a140();
    }
    func_02082148(0, 0);
    func_02081d78(arg0);
    func_02081808(&func_020820fc, 0);
}
