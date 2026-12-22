#include "m2c.h"

M2C_UNK func_020490f0();                            /* extern */
M2C_UNK func_020490fc();                            /* extern */
M2C_UNK func_02049724();                   /* extern */
M2C_UNK func_0204a6d4();                      /* extern */
M2C_UNK func_0204a784();                      /* extern */
M2C_UNK func_0204a84c();              /* extern */
extern M2C_UNK data_0209d160;

void func_02049f4c(void *arg0) {
    s32 var_r5;
    void *var_r6;
    void *var_r7;

    if (M2C_FIELD(arg0, s32 *, 0x58) == 0) {
        func_02049724(&data_0209d160);
        return;
    }
    func_020490f0();
    if (M2C_FIELD(arg0, s8 *, 0xAC) == 1) {
        func_0204a6d4(arg0);
    }
    var_r5 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0xA8) > 0) {
        var_r6 = arg0;
        var_r7 = arg0 + 0x18;
        do {
            if ((M2C_FIELD(arg0, s32 *, 0xD0) == 1) || (M2C_FIELD(var_r6, s8 *, 0x1C) != 0)) {
                func_0204a84c(arg0, var_r7);
            }
            var_r5 += 1;
            var_r6 += 0xC;
            var_r7 += 0xC;
        } while (var_r5 < (s32) M2C_FIELD(arg0, s32 *, 0xA8));
    }
    func_0204a784(arg0);
    func_020490fc();
}
