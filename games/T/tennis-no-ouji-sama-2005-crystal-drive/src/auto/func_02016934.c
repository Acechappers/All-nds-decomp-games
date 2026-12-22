/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _Z16unkfunc_02121100i();                    /* extern */
M2C_UNK func_0201610c();                            /* extern */
s32 func_0202eb28(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
extern s32 data_02042b04;
extern M2C_UNK data_02042b40;
extern M2C_UNK data_02042ce0;
extern M2C_UNK func_02016818;

s32 func_02016934(void) {
    if ((u32) (data_02042b04 - 4) <= 2U) {
        return 1;
    }
    func_0201610c();
    if (func_0202eb28(&func_02016818, &data_02042ce0, &data_02042b40) == 2) {
        return 1;
    }
    _Z16unkfunc_02121100i();
    return 0;
}
