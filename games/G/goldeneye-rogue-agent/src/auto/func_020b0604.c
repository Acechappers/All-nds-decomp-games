/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_020beef0;
extern void *data_020e24a8;
extern void *data_020e24ac;

void func_020b0604(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020beef0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    if (data_020e24a8 == NULL) {
        data_020e24a8               = arg0;
        data_020e24ac               = arg0;
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
        return;
    }
    M2C_FIELD(data_020e24ac, void **, 0xC) = arg0;
    data_020e24ac                          = arg0;
}
