/* compiler: dsi/1.1  */
#include "m2c.h"

void *func_0200baf8(M2C_UNK *);                     /* extern */
s32 func_0200bb20(M2C_UNK *);                       /* extern */
M2C_UNK func_0200bdfc(void *);                      /* extern */
extern M2C_UNK data_0217d72c;

void func_0200bea0(void) {
    void *var_r5;

    var_r5 = func_0200baf8(&data_0217d72c);
    if (func_0200bb20(&data_0217d72c) == 0) {
        return;
    }
    do {
        func_0200bdfc(var_r5);
        M2C_FIELD(&data_0217d72c, s32 *, 0x10) =
            (s32) (M2C_FIELD(&data_0217d72c, s32 *, 0x10) - M2C_FIELD(var_r5, s32 *, 0xC));
        var_r5 = func_0200baf8(&data_0217d72c);
    } while (func_0200bb20(&data_0217d72c) != 0);
}
