#include "m2c.h"

M2C_UNK func_0202ca04(s32, M2C_UNK *);              /* extern */
M2C_UNK func_0202ecd8(void *);                      /* extern */
M2C_UNK func_0202f4dc(s32);                         /* extern */
extern M2C_UNK data_02158640;
extern M2C_UNK data_021587b8;

s32 func_0202e460(void *arg0) {
    func_0202ca04(M2C_FIELD(arg0, s32 *, 8), &data_021587b8);
    func_0202ecd8(arg0);
    func_0202f4dc(M2C_FIELD(arg0, s32 *, 0x10));
    return M2C_FIELD(&data_02158640, s32 *, 8);
}
