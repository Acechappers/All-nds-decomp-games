/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02006edc(M2C_UNK *, u16 *, M2C_UNK);   /* extern */
s32 func_02006f90(M2C_UNK *, u16 **, M2C_UNK);      /* extern */
M2C_UNK func_0200739c(u16 *, M2C_UNK);              /* extern */
extern M2C_UNK data_021536d0;

u16 *func_0200ff5c(void) {
    u16 *sp0;

    if (func_02006f90(&data_021536d0, &sp0, 0) == 0) {
        return NULL;
    }
    func_0200739c(sp0, 2);
    if (*sp0 & 0x8000) {
        return sp0;
    }
    func_02006edc(&data_021536d0, sp0, 1);
    return NULL;
}
