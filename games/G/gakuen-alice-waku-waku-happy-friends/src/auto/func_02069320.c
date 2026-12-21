#include "m2c.h"

M2C_UNK func_02068588(s32);                         /* extern */
M2C_UNK func_02069748(s32);                         /* extern */

void func_02069320(void *arg0) {
    func_02069748(M2C_FIELD(arg0, s32 *, 0x1C));
    func_02068588(M2C_FIELD(arg0, s32 *, 0x14));
}
