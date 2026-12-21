#include "m2c.h"

void *func_02068180();                              /* extern */
M2C_UNK func_0206f4b4(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020705a4(void *);                      /* extern */
M2C_UNK func_020705dc(void *);                      /* extern */

void func_02004544(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(func_02068180(), void **, 0x68);
    func_020705dc(temp_r4);
    func_020705a4(temp_r4);
    func_0206f4b4(M2C_FIELD(temp_r4, s32 *, 0x14), arg1, arg2);
}
