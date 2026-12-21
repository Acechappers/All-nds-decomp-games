#include "m2c.h"

M2C_UNK func_02058464(s32, s32, M2C_UNK, M2C_UNK);  /* extern */
M2C_UNK func_0205869c(s32, M2C_UNK, M2C_UNK);       /* extern */

void func_020708fc(void *arg0) {
    func_02058464(M2C_FIELD(arg0, s32 *, 0x38), 0x1679, 0x1677, 0x1678);
    func_0205869c(M2C_FIELD(arg0, s32 *, 0x38), 0, 0);
}
