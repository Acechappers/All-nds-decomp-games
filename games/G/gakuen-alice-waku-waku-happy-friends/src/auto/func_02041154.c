#include "m2c.h"

s32 func_0202b678(void *);                          /* extern */
M2C_UNK func_02031adc(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_0203cc78(void *);                          /* extern */
M2C_UNK func_02040230(void *, M2C_UNK);             /* extern */
s32 func_0204efa8(s32);                             /* extern */

void func_02041154(void *arg0) {
    if (func_0204efa8(M2C_FIELD(arg0, s32 *, 0x1380)) == 0) {
        return;
    }
    func_02031adc(func_0202b678(arg0 + 0x1C), 0, 2);
    if (func_0203cc78(arg0) != 0) {
        func_02040230(arg0, 0xF);
        return;
    }
    func_02040230(arg0, 2);
}
