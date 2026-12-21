#include "m2c.h"

s32 func_020bbad4(M2C_UNK);                         /* extern */
extern M2C_UNK data_020dfe40;

void func_02015680(void) {
    M2C_FIELD(&data_020dfe40, s32 *, 4) = func_020bbad4(0);
}
