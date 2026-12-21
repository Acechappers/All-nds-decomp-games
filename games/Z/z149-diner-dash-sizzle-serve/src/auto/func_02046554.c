/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02043f20(void *, M2C_UNK);             /* extern */
extern void *data_020e6420;

s32 func_02046554(void) {
    func_02043f20(data_020e6420 + 4, 4);
    return M2C_FIELD(data_020e6420, s32 *, 4);
}
