#include "m2c.h"

extern M2C_UNK data_0215862c;

s32 func_0202b640(void) {
    if (M2C_FIELD(&data_0215862c, void **, 4) != NULL) {
        return M2C_FIELD(M2C_FIELD(&data_0215862c, void **, 4), s32 *, 4);
    }
    return 0;
}
