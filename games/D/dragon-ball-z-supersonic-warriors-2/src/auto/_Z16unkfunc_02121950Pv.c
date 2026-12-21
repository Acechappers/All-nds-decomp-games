/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK _Z16unkfunc_021210f0i(M2C_UNK);             /* extern */
M2C_UNK _Z16unkfunc_02121100i();                    /* extern */
s32 func_02076acc();                                /* extern */
s32 func_02076c00();                                /* extern */
extern M2C_UNK data_020d461c;
extern u16 data_020d6950;
extern s32 data_020d6958;
extern M2C_UNK (*data_020d695c)(M2C_UNK *);

void _Z16unkfunc_02121950Pv(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        _Z16unkfunc_02121100i();
        return;
    }
    _Z16unkfunc_021210f0i(1);
    if (data_020d6950 == 0) {
        return;
    }
    if (data_020d6958 != 0) {
        if (func_02076c00() != 0) {
            return;
        }
        _Z16unkfunc_021210f0i(9);
        return;
    }
    if (func_02076acc() != 0) {
        return;
    }
    if (data_020d695c != NULL) {
        data_020d695c(&data_020d461c);
    }
    _Z16unkfunc_021210f0i(9);
}
