#include "m2c.h"

M2C_UNK func_020a6e34(M2C_UNK, void *);             /* extern */
extern M2C_UNK func_020a7144;

void func_020a57cc(void *arg0, M2C_UNK arg1) {
    func_020a6e34(arg1, arg0);
    M2C_FIELD(arg0, M2C_UNK **, 4) = &func_020a7144;
}
