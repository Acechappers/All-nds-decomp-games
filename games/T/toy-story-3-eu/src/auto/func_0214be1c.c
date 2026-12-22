/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02023864(void *);                      /* extern */
M2C_UNK func_0214b0e0(void *);                      /* extern */
extern M2C_UNK data_021a2f30;

void *func_0214be1c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021a2f30;
    func_02023864(M2C_FIELD(arg0, void **, 0x9C));
    func_0214b0e0(arg0);
    func_02023864(arg0);
    return arg0;
}
