#include "m2c.h"

void *func_02068180();                              /* extern */
M2C_UNK func_020705dc(s32);                         /* extern */

void func_02004454(void) {
    func_020705dc(M2C_FIELD(func_02068180(), s32 *, 0x68));
}
