/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02056ee0();                            /* extern */
extern M2C_UNK data_02157504;

void *func_02056d08(void *arg0) {
    func_02056ee0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02157504;
    M2C_FIELD(arg0, s32 *, 0x1AC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0)  = 0;
    return arg0;
}
