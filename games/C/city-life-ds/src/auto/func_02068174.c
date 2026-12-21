#include "m2c.h"

M2C_UNK func_02007d20(M2C_UNK, void *, M2C_UNK);    /* extern */
s32 func_0202aa18();                                /* extern */
M2C_UNK func_0203057c(void *);                      /* extern */
M2C_UNK func_02030674(void *);                      /* extern */
M2C_UNK func_02030e84(void *);                      /* extern */
M2C_UNK func_020328fc(void *);                      /* extern */
M2C_UNK func_02033994(void *);                      /* extern */

void *func_02068174(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x7F30) = 0;
    M2C_FIELD(arg0, s32 *, 0x7F34) = 0;
    M2C_FIELD(arg0, s32 *, 0x7F38) = 0;
    M2C_FIELD(arg0, s32 *, 0x7F3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x8054) = 0;
    M2C_FIELD(arg0, s32 *, 0x8058) = 0;
    M2C_FIELD(arg0, s32 *, 0x805C) = 0;
    M2C_FIELD(arg0, s32 *, 0x8060) = 0;
    func_02030e84(arg0 + 0x8064);
    func_020328fc(arg0 + 0x80FC);
    func_02033994(arg0 + 0x810C);
    func_02030674(arg0 + 0x8114);
    func_0203057c(arg0 + 0x8120);
    func_02007d20(0, arg0 + 0x7F90, 0x3C);
    M2C_FIELD(arg0, s16 *, 0x7F8C) = 0;
    func_02007d20(0, arg0 + 0x7FD0, 0x28);
    M2C_FIELD(arg0, s16 *, 0x7FCC) = 0;
    func_02007d20(0, arg0 + 0x7FFC, 0x50);
    M2C_FIELD(arg0, s16 *, 0x7FF8) = 0;
    M2C_FIELD(arg0, s32 *, 0x8188) = func_0202aa18();
    return arg0;
}
