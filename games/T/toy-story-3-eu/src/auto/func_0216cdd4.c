#include "m2c.h"

M2C_UNK func_0210c038();                            /* extern */

void func_0216cdd4(void *arg0) {
    func_0210c038();
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x2A4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8)                            = (s32) (M2C_FIELD(arg0, s32 *, 0xB8) & ~1);
}
