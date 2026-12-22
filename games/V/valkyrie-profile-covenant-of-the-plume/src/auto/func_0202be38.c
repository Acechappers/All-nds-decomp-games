#include "m2c.h"

M2C_UNK func_0200580c();                   /* extern */
M2C_UNK func_02005890();                   /* extern */
M2C_UNK func_0202a048();                      /* extern */
M2C_UNK func_0202bed0();                      /* extern */
extern M2C_UNK data_020b26f0;
extern M2C_UNK data_020b2d68;

void func_0202be38(void *arg0) {
    func_0200580c(&data_020b2d68);
    if (M2C_FIELD(&data_020b26f0, s32 *, 4) != 0) {
        func_0200580c(M2C_FIELD(&data_020b26f0, s32 *, 4) + 0x4C8);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1E) >> 0x1F) != 0) {
        func_0202a048(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x170)(arg0);
    }
    func_0202bed0(arg0);
    func_02005890(&data_020b2d68);
    if (M2C_FIELD(&data_020b26f0, s32 *, 4) == 0) {
        return;
    }
    func_02005890(M2C_FIELD(&data_020b26f0, s32 *, 4) + 0x4C8);
}
