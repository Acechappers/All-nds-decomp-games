#include "m2c.h"

M2C_UNK func_0204e410();                      /* extern */
M2C_UNK func_02056a5c();    /* extern */
M2C_UNK func_02062fc0();                      /* extern */
M2C_UNK func_020656e4();                      /* extern */
extern M2C_UNK data_020a0258;
extern M2C_UNK data_020a0318;

void *func_02056698(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a0258;
    M2C_FIELD(arg0, M2C_UNK **, 0xE8) = &data_020a0318;
    func_02056a5c(arg0, 0, 0);
    func_020656e4(arg0 + 0x134);
    func_02062fc0(arg0);
    func_0204e410(arg0);
    return arg0;
}
