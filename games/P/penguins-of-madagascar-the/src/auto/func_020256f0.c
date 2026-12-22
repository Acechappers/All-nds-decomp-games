#include "m2c.h"

M2C_UNK func_02126d0c(s32, s32, s32, s32, s32, s32, M2C_UNK *); /* extern */
extern M2C_UNK data_0218367c;
extern M2C_UNK data_02183684;

void func_020256f0(void *arg0) {
    func_02126d0c(M2C_FIELD(arg0, s32 *, 0x94), M2C_FIELD(arg0, s32 *, 0x98), M2C_FIELD(arg0, s32 *, 0x8C),
                  M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), 0x1000, &data_02183684);
    M2C_FIELD(&data_0218367c, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_0218367c, s32 *, 0xFC) & ~0x50);
}
