#include "m2c.h"

M2C_UNK func_020a1388();                            /* extern */
extern M2C_UNK data_021a6104;
extern void *data_021c37c0;

void *func_02167140(void *arg0) {
    func_020a1388();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021a6104;
    M2C_FIELD(arg0, void **, 0x70) = (void *) data_021c37c0;
    data_021c37c0                  = arg0;
    return arg0;
}
