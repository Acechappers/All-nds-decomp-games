/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02023864(void *);                      /* extern */
extern M2C_UNK data_021a0ef8;

void *func_020d4650(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021a0ef8;
    func_02023864(M2C_FIELD(arg0, void **, 0x38));
    func_02023864(arg0);
    return arg0;
}
