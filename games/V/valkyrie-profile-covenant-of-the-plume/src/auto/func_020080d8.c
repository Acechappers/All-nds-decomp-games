#include "m2c.h"

M2C_UNK func_02005a44();              /* extern */
extern s32 *data_020abc80;

s32 func_020080d8(void) {
    func_02005a44(data_020abc80, 4);
    return *data_020abc80;
}
