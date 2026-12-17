#include "m2c.h"

M2C_UNK func_0208a140();                            /* extern */
M2C_UNK func_0208bd20();                            /* extern */
s32 _Z25GetTouchScreenCalibrationP22TouchScreenCalibration(M2C_UNK *);                       /* extern */
M2C_UNK func_0208be2c(M2C_UNK *);                   /* extern */

void func_0207dabc(void) {
    u8 sp0[8];

    func_0208bd20();
    if (_Z25GetTouchScreenCalibrationP22TouchScreenCalibration(sp0) == 0) {
        func_0208a140();
    }
    func_0208be2c(sp0);
}
