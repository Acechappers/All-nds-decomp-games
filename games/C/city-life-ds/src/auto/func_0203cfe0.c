#include "m2c.h"

M2C_UNK func_0202652c(void *);                      /* extern */
M2C_UNK func_0202bddc(void *);                      /* extern */
M2C_UNK func_0203057c(void *);                      /* extern */
M2C_UNK func_02030e84(s32);                         /* extern */
M2C_UNK func_020328fc(void *);                      /* extern */
M2C_UNK func_02033994(void *);                      /* extern */
M2C_UNK func_02038048();                            /* extern */
M2C_UNK func_0206fd04(void *, void *);              /* extern */
M2C_UNK func_0206fdb8(void *, void *);              /* extern */
extern M2C_UNK data_020b9cd0;

void *func_0203cfe0(void *arg0, s32 arg1) {
    func_02038048();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b9cd0;
    func_02030e84(arg0 + 0x34);
    func_020328fc(arg0 + 0xCC);
    func_02033994(arg0 + 0xDC);
    func_0203057c(arg0 + 0xE4);
    func_0202652c(arg0 + 0x16C);
    func_0206fd04(arg0 + 0x2F8, arg0);
    func_0206fdb8(arg0 + 0x374, arg0);
    func_0202bddc(arg0 + 0x3D8);
    M2C_FIELD(arg0, s8 *, 4)      = 0;
    M2C_FIELD(arg0, s8 *, 5)      = 0;
    M2C_FIELD(arg0, s8 *, 6)      = 0;
    M2C_FIELD(arg0, s8 *, 7)      = 0;
    M2C_FIELD(arg0, s8 *, 8)      = -1;
    M2C_FIELD(arg0, s32 *, 0x110) = 1;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    M2C_FIELD(arg0, s8 *, 0x104)  = 0;
    M2C_FIELD(arg0, s8 *, 0x105)  = 0;
    M2C_FIELD(arg0, s8 *, 0x106)  = 0;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    M2C_FIELD(arg0, s32 *, 0x124) = 0;
    M2C_FIELD(arg0, s32 *, 0x128) = 0;
    M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    M2C_FIELD(arg0, s32 *, 0x130) = 0;
    M2C_FIELD(arg0, s32 *, 0x134) = 0;
    M2C_FIELD(arg0, s32 *, 0x138) = 0;
    M2C_FIELD(arg0, s32 *, 0x36C) = 0;
    M2C_FIELD(arg0, s32 *, 0x370) = 0;
    M2C_FIELD(arg0, s32 *, 0x14)  = -1;
    M2C_FIELD(arg0, s32 *, 0x10)  = -1;
    M2C_FIELD(arg0, s32 *, 0x1C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x20)  = 0;
    M2C_FIELD(arg0, s32 *, 0x24)  = 0;
    M2C_FIELD(arg0, s32 *, 0x28)  = 0;
    M2C_FIELD(arg0, s32 *, 0x2C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x30)  = 0xF;
    M2C_FIELD(arg0, s32 *, 0x3F0) = 0;
    M2C_FIELD(arg0, s8 *, 0x3F4)  = 0;
    M2C_FIELD(arg0, s32 *, 0x3FC) = arg1;
    return arg0;
}
