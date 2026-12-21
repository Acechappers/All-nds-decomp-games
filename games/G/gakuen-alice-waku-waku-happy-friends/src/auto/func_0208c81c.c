#include "m2c.h"

M2C_UNK func_0202b624();                            /* extern */
s32 func_0202b640();                                /* extern */
M2C_UNK func_0202c610(M2C_UNK *);                   /* extern */
M2C_UNK func_0202c650(M2C_UNK *);                   /* extern */
M2C_UNK func_0202c71c(M2C_UNK *, s32);              /* extern */
M2C_UNK func_02030a14(s32, s32, M2C_UNK);           /* extern */
extern M2C_UNK data_0211b118;
extern M2C_UNK data_0211c814;

void func_0208c81c(void *arg0) {
    M2C_UNK sp0;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x88) < 0) {
        return;
    }
    func_0202c610(&sp0);
    func_0202c71c(&sp0, *((M2C_UNK *) ((s8 *) &data_0211c814 + (M2C_FIELD(arg0, s32 *, 0x88) * 4))));
    func_0202b624();
    func_02030a14(func_0202b640(), *((M2C_UNK *) ((s8 *) &data_0211b118 + (M2C_FIELD(arg0, s32 *, 0x88) * 4))), 1);
    func_0202c650(&sp0);
}
