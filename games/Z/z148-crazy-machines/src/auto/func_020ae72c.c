#include "m2c.h"

M2C_UNK func_020ae784();                            /* extern */
M2C_UNK func_020b154c();                      /* extern */
M2C_UNK func_020b16b0();                      /* extern */
M2C_UNK func_020c3fd0();                      /* extern */
M2C_UNK func_020cd140();                      /* extern */
extern M2C_UNK data_02103328;

void *func_020ae72c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02103328;
    func_020ae784();
    if (M2C_FIELD(arg0, s32 *, 0xD0) != 0) {
        func_020cd140();
        M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    }
    func_020b154c(arg0 + 0x68);
    func_020b16b0(arg0 + 0x58);
    func_020c3fd0(arg0);
    func_020cd140(arg0);
    return arg0;
}
