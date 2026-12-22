/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02023864(void *);                      /* extern */
M2C_UNK func_021363a8(void *);                      /* extern */
extern M2C_UNK data_021a2880;

void *func_021373c8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021a2880;
    func_02023864(M2C_FIELD(arg0, void **, 0xCC));
    func_021363a8(arg0);
    func_02023864(arg0);
    return arg0;
}
