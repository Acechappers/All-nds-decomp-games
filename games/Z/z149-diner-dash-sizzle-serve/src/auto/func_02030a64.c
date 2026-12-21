#include "m2c.h"

void *func_0202fc1c();                              /* extern */
M2C_UNK func_0202fd64(M2C_UNK, void *, void *);     /* extern */
M2C_UNK func_02030388(M2C_UNK, void *, void *);     /* extern */
M2C_UNK func_02030620(M2C_UNK, void *, void *);     /* extern */
s32 func_02032a88();                                /* extern */
M2C_UNK func_02035354();                            /* extern */
s32 func_02038724();                                /* extern */

void func_02030a64(M2C_UNK arg0, void *arg1) {
    void *temp_r4;

    temp_r4 = func_0202fc1c();
    if (M2C_FIELD(arg1, s32 *, 0xC) == 0) {
        func_0202fd64(arg0, temp_r4, arg1);
    }
    if (M2C_FIELD(arg1, s32 *, 4) != 0) {
        func_02030620(arg0, temp_r4, arg1);
    } else if (M2C_FIELD(arg1, s32 *, 0) != 0) {
        func_02030388(arg0, temp_r4, arg1);
    }
    if (M2C_FIELD(temp_r4, u8 *, 0x3E) == 0) {
        return;
    }
    if (func_02032a88() != 0) {
        return;
    }
    if (func_02038724() == 0) {
        return;
    }
    func_02035354();
}
