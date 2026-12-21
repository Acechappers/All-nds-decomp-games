#include "m2c.h"

M2C_UNK func_02015630(M2C_UNK **);                  /* extern */
M2C_UNK func_02049154();                            /* extern */
extern M2C_UNK data_020db078;

M2C_UNK **func_020490e4(M2C_UNK **arg0) {
    *arg0 = &data_020db078;
    func_02049154();
    func_02015630(arg0);
    return arg0;
}
