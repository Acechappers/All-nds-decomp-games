/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02023db0();                  /* extern */
M2C_UNK _ZN6RenderC1Ev();                         /* extern */
extern M2C_UNK data_020be0a8;

M2C_UNK **func_02096a2c(M2C_UNK **arg0) {
    *arg0 = &data_020be0a8;
    _ZN6RenderC1Ev(arg0 + 0x14);
    func_02023db0(arg0);
    return arg0;
}
