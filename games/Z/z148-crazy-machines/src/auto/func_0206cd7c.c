/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_0200182c();                    /* extern */
M2C_UNK func_020059c4();                            /* extern */
s32 func_0205a064();                             /* extern */
M2C_UNK func_0206d35c();                      /* extern */
s32 func_020aa884();                    /* extern */
s32 func_020adb7c();                             /* extern */
M2C_UNK func_020cd140();                            /* extern */
extern s32 data_02109f84;
extern s32 data_02151a28;
extern s32 data_02151a34;

void func_0206cd7c(void *arg0) {
    s32 temp_r11;
    s32 var_r1;

    temp_r11 = func_0205a064(M2C_FIELD(arg0, s32 *, 0x10));
    if ((s32) data_02151a34 > -0x10) {
        do {
            var_r1 = data_02151a34 - 8;
            if (var_r1 < -0x10) {
                var_r1 = -0x10;
            }
            data_02151a34 = var_r1;
            func_0200182c(0x0400006C);
            func_0200182c(0x0400106C, data_02151a28);
            data_02109f84 = 0;
            func_020059c4();
        } while ((s32) data_02151a34 > -0x10);
    }
    if (func_020aa884(func_020adb7c(temp_r11), 0) != 0) {
        func_020cd140();
    }
    func_0206d35c(arg0);
}
