#include "m2c.h"

M2C_UNK func_020732f4();                            /* extern */
s32 func_0207bbfc(M2C_UNK *, M2C_UNK);              /* extern */
extern M2C_UNK data_020eed58;

void func_0208aa38(M2C_UNK arg0) {
    if (func_0207bbfc(&data_020eed58, arg0) == 0) {
        return;
    }
    func_020732f4();
}
