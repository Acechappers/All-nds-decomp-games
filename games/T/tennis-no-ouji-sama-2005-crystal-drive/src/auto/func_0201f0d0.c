/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0201cdb8(void *);                      /* extern */
M2C_UNK func_0201f38c(void *);                      /* extern */
M2C_UNK func_02025b14(M2C_UNK *);                   /* extern */
M2C_UNK func_02025b88(M2C_UNK *);                   /* extern */
extern M2C_UNK data_02047f34;

void func_0201f0d0(s32 arg0, s32 arg1, void *arg2) {
    if (arg0 != M2C_FIELD(arg2, s32 *, 0x124)) {
        return;
    }
    func_02025b88(&data_02047f34);
    func_0201f38c(arg2);
    M2C_FIELD(arg2, s32 *, 0x124) = 0;
    M2C_FIELD(arg2, s32 *, 0x128) = 0;
    M2C_FIELD(arg2, s8 *, 0x11C)  = 0;
    if ((s32) M2C_FIELD(arg2, s32 *, 0x118) > 0) {
        func_0201cdb8(arg2);
        M2C_FIELD(arg2, s32 *, 0x118) = 0;
    }
    func_02025b14(&data_02047f34);
}
