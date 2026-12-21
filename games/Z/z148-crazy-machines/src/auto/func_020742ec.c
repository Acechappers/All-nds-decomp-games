/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_0200182c();                    /* extern */
M2C_UNK func_020059c4();                            /* extern */
M2C_UNK func_0205a064();                         /* extern */
M2C_UNK func_02074dc8();                      /* extern */
extern s32 data_0210a018;
extern s32 data_02151a28;
extern s32 data_02151a34;

void func_020742ec(void *arg0) {
    s32 var_r1;

    func_0205a064(M2C_FIELD(arg0, s32 *, 0x10));
    func_02074dc8(arg0);
    if ((s32) data_02151a34 >= 0) {
        return;
    }
    do {
        var_r1 = data_02151a34 + 8;
        if (var_r1 > 0x10) {
            var_r1 = 0x10;
        }
        data_02151a34 = var_r1;
        func_0200182c(0x0400006C);
        func_0200182c(0x0400106C, data_02151a28);
        data_0210a018 = 0;
        func_020059c4();
    } while ((s32) data_02151a34 < 0);
}
