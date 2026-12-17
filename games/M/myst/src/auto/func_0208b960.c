#include "m2c.h"

M2C_UNK func_02088a8c(void *, M2C_UNK);             /* extern */
extern void *data_02181da0;

s32 func_0208b960(void) {
    func_02088a8c(data_02181da0 + 4, 4);
    return M2C_FIELD(data_02181da0, s32 *, 4);
}
