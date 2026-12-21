/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200c070(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0206df48(M2C_UNK);                     /* extern */
s32 func_0209421c();                                /* extern */
s32 func_020953d4(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
extern M2C_UNK data_020dbb2c;
extern M2C_UNK func_0206d35c;

s32 func_0206d300(void) {
    func_0200c070(&data_020dbb2c, 0, 0x330);
    if (func_0209421c() != 0) {
        return 0;
    }
    func_0206df48(7);
    return func_020953d4(&func_0206d35c, 0, 0);
}
