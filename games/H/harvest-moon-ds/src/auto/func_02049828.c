#include "m2c.h"

void func_02017814(void *);                      /* extern */
void func_02017904(void *, void *, M2C_UNK);     /* extern */
M2C_UNK func_02024720(void *);                      /* extern */
M2C_UNK func_0202475c(void *, M2C_UNK, u16, M2C_UNK, s32); /* extern */
M2C_UNK func_02024ba8(void *, M2C_UNK, M2C_UNK, u16, s32); /* extern */
M2C_UNK func_02025048(void *);                      /* extern */
M2C_UNK func_0202507c(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020515e8(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK data_02189914;

void *func_02049828(void *arg0, M2C_UNK arg1) {
    func_020515e8(arg0, arg1, 0x34, 1, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02189914;
    func_02024720(arg0 + 0x1E38);
    func_02017814(arg0 + 0x1E44);
    func_02024720(arg0 + 0x1E74);
    func_02017814(arg0 + 0x1E80);
    func_02025048(arg0 + 0x1EB4);
    func_0202507c(arg0 + 0x1EB4, 3, 0);
    func_02024ba8(arg0 + 0x1E38, 0x17, 6, (u16) (M2C_FIELD(arg0, u16 *, 0x1E00) + M2C_FIELD(arg0, u16 *, 0x1E02)), 4);
    func_02017904(arg0 + 0x1E44, arg0 + 0x1E38, 0);
    M2C_FIELD(arg0, s32 *, 0x1E48) = 0x2800;
    M2C_FIELD(arg0, s32 *, 0x1E4C) = 0x5000;
    func_0202475c(arg0 + 0x1E74, 0x18, (u16) (M2C_FIELD(arg0, u16 *, 0x1E40) + M2C_FIELD(arg0, u16 *, 0x1E42)), 6, 0);
    func_02017904(arg0 + 0x1E80, arg0 + 0x1E74, 0);
    M2C_FIELD(arg0, s32 *, 0x1E84) = 0x9400;
    M2C_FIELD(arg0, s32 *, 0x1E88) = 0x4C00;
    M2C_FIELD(arg0, u8 *, 0x1E92)  = (u8) (M2C_FIELD(arg0, u8 *, 0x1E92) & ~1);
    M2C_FIELD(arg0, s32 *, 0x1EB0) = 0;
    return arg0;
}
