#include "m2c.h"

M2C_UNK func_0201fafc(); /* extern */
M2C_UNK func_0204e410();                      /* extern */
M2C_UNK func_0204e454();                         /* extern */
extern M2C_UNK data_020a1028;
extern M2C_UNK func_020569bc;

void *func_020644cc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a1028;
    func_0201fafc(M2C_FIELD(arg0, s32 *, 4), 0x3C, 8, &func_020569bc);
    func_0204e454(M2C_FIELD(arg0, s32 *, 0x10));
    func_0204e410(arg0);
    return arg0;
}
