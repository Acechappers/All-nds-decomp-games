/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0204068c(M2C_UNK);                         /* extern */
M2C_UNK func_020ac3c0();                            /* extern */
M2C_UNK func_020ad00c(void *);                      /* extern */
M2C_UNK func_020ad3d4(void *);                      /* extern */
extern s32 data_020e1e30;

void func_020acfb4(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        func_020ac3c0(arg0);
    }
    data_020e1e30                = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = func_0204068c(arg1);
    func_020ad3d4(arg0);
    func_020ad00c(arg0);
}
