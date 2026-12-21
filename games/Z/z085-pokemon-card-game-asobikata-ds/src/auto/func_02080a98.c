#include "m2c.h"

M2C_UNK func_02071184(s32);                         /* extern */
M2C_UNK func_0207194c();                            /* extern */
extern M2C_UNK data_020de440;
extern s32 data_020ee52c;

void func_02080a98(void) {
    if ((M2C_FIELD(&data_020de440, s32 *, 0xC) != 0) && (M2C_FIELD(&data_020de440, s32 *, 0xC) != 4)) {

    } else {
        func_0207194c();
    }
    func_02071184(data_020ee52c);
}
