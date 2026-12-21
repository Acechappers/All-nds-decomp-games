/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02044b6c(s32, s32);                    /* extern */
extern void *data_020c704c;

void func_02044ccc(void *arg0) {
    s32 temp_r6;
    s32 var_r5;

    temp_r6 = M2C_FIELD(arg0, s32 *, 4);
    if (data_020c704c == NULL) {
        return;
    }
    var_r5 = 0;
    if ((s32) M2C_FIELD(data_020c704c, u16 *, 2) <= 0) {
        return;
    }
    do {
        func_02044b6c(var_r5, temp_r6);
        var_r5 += 1;
    } while (var_r5 < (s32) M2C_FIELD(data_020c704c, u16 *, 2));
}
