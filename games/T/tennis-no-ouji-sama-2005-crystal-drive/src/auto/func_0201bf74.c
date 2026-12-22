/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0201779c(M2C_UNK *, void *);           /* extern */
M2C_UNK func_0201c17c(void *);                      /* extern */
M2C_UNK func_0201c1dc(M2C_UNK *, void *);           /* extern */
extern M2C_UNK data_020475fc;

void func_0201bf74(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_0201779c(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_0201779c(&data_020475fc, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_0201c1dc(temp_r4, arg0);
    }
    func_0201c17c(arg0);
}
