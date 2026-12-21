/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0202f090(void *, M2C_UNK);             /* extern */
M2C_UNK func_020319cc(void *);                      /* extern */
M2C_UNK func_02032a4c(void *);                      /* extern */
M2C_UNK func_02090cf0(M2C_UNK);                     /* extern */
extern M2C_UNK data_020bd304;

void *func_0208d1a0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bd304;
    if ((M2C_FIELD(arg0, s32 *, 0x144) != 0) && (M2C_FIELD(arg0, s32 *, 0x148) != 0)) {
        func_02090cf0(0x40);
    }
    func_02032a4c(arg0 + 0x100);
    func_02032a4c(arg0 + 0xE4);
    func_020319cc(arg0);
    func_0202f090(arg0, 0);
    return arg0;
}
