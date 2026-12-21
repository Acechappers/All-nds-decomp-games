/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02044c10(s32, M2C_UNK);                /* extern */
extern void *data_020c704c;

void func_02043bc0(M2C_UNK arg0) {
    s32 var_r5;

    if (data_020c704c == NULL) {
        return;
    }
    var_r5 = 0;
    if ((s32) M2C_FIELD(data_020c704c, u16 *, 2) <= 0) {
        return;
    }
    do {
        func_02044c10(var_r5, arg0);
        var_r5 += 1;
    } while (var_r5 < (s32) M2C_FIELD(data_020c704c, u16 *, 2));
}
