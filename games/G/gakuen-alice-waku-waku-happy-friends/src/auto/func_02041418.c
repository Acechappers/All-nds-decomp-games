/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

s32 func_0202b678(void *);                          /* extern */
M2C_UNK func_02031adc(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_0203cc78(void *);                          /* extern */
M2C_UNK func_02040230(void *, M2C_UNK);             /* extern */
s32 func_020509b8(s32, M2C_UNK, M2C_UNK);           /* extern */

void func_02041418(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1340) == 0) {
        if (func_020509b8(M2C_FIELD(arg0, s32 *, 0x1390), 0, 0) == 0) {
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x1340) = 1;
        return;
    }
    func_02031adc(func_0202b678(arg0 + 0x1C), 0, 5);
    if (func_0203cc78(arg0) != 0) {
        func_02040230(arg0, 0xF);
        return;
    }
    func_02040230(arg0, 2);
}
