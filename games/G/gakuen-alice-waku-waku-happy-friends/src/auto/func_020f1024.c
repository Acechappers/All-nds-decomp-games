#include "m2c.h"

s32 func_0202b624();                                /* extern */
M2C_UNK func_020f1064(void *);                      /* extern */

void func_020f1024(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x570) = -1;
    M2C_FIELD(arg0, s32 *, 0x56C) = -1;
    M2C_FIELD(arg0, s32 *, 0x564) = -1;
    M2C_FIELD(arg0, s32 *, 0x568) = -1;
    M2C_FIELD(arg0, s32 *, 0x574) = -1;
    M2C_FIELD(arg0, s32 *, 0x578) = -1;
    M2C_FIELD(arg0, s32 *, 0x580) = -1;
    M2C_FIELD(arg0, s32 *, 0x57C) = -1;
    M2C_FIELD(arg0, s32 *, 0x20)  = func_0202b624();
    func_020f1064(arg0);
}
