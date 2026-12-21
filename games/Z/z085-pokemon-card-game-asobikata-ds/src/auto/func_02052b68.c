#include "m2c.h"

M2C_UNK func_02015630(M2C_UNK **);                  /* extern */
M2C_UNK func_02052ce8();                            /* extern */
extern M2C_UNK data_020db86c;

M2C_UNK **func_02052b68(M2C_UNK **arg0) {
    *arg0 = &data_020db86c;
    func_02052ce8();
    func_02015630(arg0);
    return arg0;
}
