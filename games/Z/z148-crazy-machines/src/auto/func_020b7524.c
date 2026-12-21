#include "m2c.h"

s32 func_0200e2e0(s32);                             /* extern */
M2C_UNK func_020b5e00(M2C_UNK);                     /* extern */
M2C_UNK func_020b5e64();                            /* extern */
extern M2C_UNK data_0210ac20;

void func_020b7524(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020b5e64();
        func_020b5e00(0xA);
        return;
    }
    if (func_0200e2e0(M2C_FIELD(&data_0210ac20, s32 *, 0x1C)) != 0) {
        func_020b5e64();
        func_020b5e00(0xA);
        return;
    }
    func_020b5e00(1);
}
