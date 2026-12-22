/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0201cb54(void *);                      /* extern */
M2C_UNK func_0201f2b0(void *);                      /* extern */
M2C_UNK func_02025b14(M2C_UNK *);                   /* extern */
M2C_UNK func_02025b88(M2C_UNK *);                   /* extern */
extern M2C_UNK data_02047f34;

void func_0201f38c(void *arg0) {
    func_02025b88(&data_02047f34);
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x108) << 0x1E) >> 0x1F) != 0) {
        func_0201cb54(arg0);
    }
    func_0201f2b0(arg0);
    func_02025b14(&data_02047f34);
}
