/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02023db0(void *);                      /* extern */
M2C_UNK func_0202f090(void *, M2C_UNK);             /* extern */
M2C_UNK func_02031cd8(s32);                         /* extern */
M2C_UNK func_02031dac(s32);                         /* extern */
M2C_UNK func_020ac3c0(void *);                      /* extern */
extern M2C_UNK data_020bba7c;

void *func_02050ddc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bba7c;
    func_020ac3c0(arg0 + 0x5C);
    func_02031cd8(M2C_FIELD(arg0, s32 *, 0x58));
    func_02031dac(M2C_FIELD(arg0, s32 *, 0x58));
    func_02023db0(arg0);
    func_0202f090(arg0, 0);
    return arg0;
}
