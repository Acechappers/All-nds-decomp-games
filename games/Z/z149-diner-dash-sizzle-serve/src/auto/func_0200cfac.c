/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void *func_02000f94();                              /* extern */
M2C_UNK func_0200ca10();                      /* extern */
M2C_UNK func_0200caf8();                      /* extern */
M2C_UNK func_0200cc9c();                      /* extern */
M2C_UNK func_0201d484();                            /* extern */
M2C_UNK func_0201e0f8();                         /* extern */

void func_0200cfac(void *arg0) {
    s32 var_r4;

    M2C_FIELD(func_02000f94(), s8 *, 0x1D) = 0;
    func_0200ca10(arg0);
    func_0201e0f8(M2C_FIELD(arg0, s32 *, 0x70));
    func_0201e0f8(M2C_FIELD(arg0, s32 *, 0x7C));
    func_0201e0f8(M2C_FIELD(arg0, s32 *, 0x78));
    var_r4 = 0;
    do {
        if (M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x58) != 0) {
            func_0201e0f8();
        }
        var_r4 += 1;
    } while (var_r4 < 3);
    func_0201d484();
    func_0200caf8(arg0);
    func_0200cc9c(arg0);
    M2C_FIELD(arg0, s8 *, 0x148) = 1;
    M2C_FIELD(arg0, s8 *, 0x51)  = 0;
}
