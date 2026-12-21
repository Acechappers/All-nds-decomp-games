#include "m2c.h"

void *func_0203baf8(M2C_UNK, u16);                  /* extern */
void *func_0203bb54();                              /* extern */

u8 func_0203ba74(M2C_UNK arg0) {
    return M2C_FIELD(func_0203baf8(arg0, M2C_FIELD(func_0203bb54(), u16 *, 4)), u8 *, 0x13);
}
