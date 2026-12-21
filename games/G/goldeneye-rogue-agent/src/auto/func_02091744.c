/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0202f090(void *, M2C_UNK);             /* extern */
M2C_UNK func_020319cc(void *);                      /* extern */
extern M2C_UNK data_020bdfa0;

void *func_02091744(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bdfa0;
    func_0202f090(M2C_FIELD(arg0, void **, 0xF8), 0);
    func_020319cc(arg0);
    func_0202f090(arg0, 0);
    return arg0;
}
