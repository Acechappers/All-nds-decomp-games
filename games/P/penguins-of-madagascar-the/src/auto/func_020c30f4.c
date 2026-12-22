/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern void *data_021881c0;
extern s32 data_021881c4;

u8 func_020c30f4(void) {
    void *var_r0;

    if (data_021881c4 != 0) {
        var_r0 = data_021881c0;
    } else {
        var_r0 = NULL;
    }
    if (var_r0 == NULL) {
        return 0U;
    }
    return M2C_FIELD(data_021881c0, u8 *, 8);
}
