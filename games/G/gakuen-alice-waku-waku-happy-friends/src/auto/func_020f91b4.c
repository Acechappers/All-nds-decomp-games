#include "m2c.h"

M2C_UNK func_0202b624();                            /* extern */
M2C_UNK func_0202b640();                            /* extern */
M2C_UNK func_0202f144(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0202f4dc(void *);                      /* extern */
M2C_UNK func_020f92f0(void *, M2C_UNK *);           /* extern */
M2C_UNK func_020f956c(void *, M2C_UNK *);           /* extern */
M2C_UNK func_020f9698(void *, M2C_UNK *);           /* extern */

void func_020f91b4(void *arg0) {
    u8 sp10[16];
    u8 sp0[16];

    func_0202b624();
    func_0202b640();
    func_0202f144(sp10, 0, 1, 0);
    func_0202f144(sp0, 1, 1, 0);
    M2C_FIELD(arg0, s32 *, 0x724) = -1;
    func_020f92f0(arg0, sp10);
    func_020f956c(arg0, sp0);
    func_020f9698(arg0, sp0);
    func_0202f4dc(arg0);
}
