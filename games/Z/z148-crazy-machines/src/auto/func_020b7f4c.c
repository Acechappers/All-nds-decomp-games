/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_0200375c(M2C_UNK *);                   /* extern */
M2C_UNK func_020b83a0(void *);                      /* extern */
M2C_UNK func_020b90d0(s32);                         /* extern */
extern M2C_UNK data_02103e58;
extern M2C_UNK data_02103e78;

s32 func_020b7f4c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x520C) != 1) {
        return 0x11;
    }
    func_0200375c(&data_02103e58);
    func_020b83a0(arg0);
    func_020b90d0(M2C_FIELD(arg0, s32 *, 0x53F0));
    M2C_FIELD(arg0, s32 *, 0x53F0) = 0;
    M2C_FIELD(arg0, u8 *, 0x520C)  = 0U;
    func_0200375c(&data_02103e78);
    return 0;
}
