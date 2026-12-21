#include "m2c.h"

M2C_UNK func_02063fcc();                            /* extern */
s32 func_0206400c();                                /* extern */
s32 func_0206402c();                                /* extern */
s32 func_0206404c();                                /* extern */
s32 func_0206406c();                                /* extern */
s32 func_0206408c();                                /* extern */
s32 func_020640ac();                                /* extern */

void func_020315e0(s32 arg0, void *arg1) {
    func_02063fcc();
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (func_0206400c() + 0x7D0);
    func_02063fcc();
    M2C_FIELD(arg1, s32 *, 0x34) = func_0206402c();
    func_02063fcc();
    M2C_FIELD(arg1, s32 *, 0x38) = func_0206404c();
    func_02063fcc();
    M2C_FIELD(arg1, s32 *, 0x3C) = func_0206406c();
    func_02063fcc();
    M2C_FIELD(arg1, s32 *, 0x40) = func_0206408c();
    func_02063fcc();
    M2C_FIELD(arg1, s32 *, 0x44) = func_020640ac();
}
