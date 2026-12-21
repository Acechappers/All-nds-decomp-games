#include "m2c.h"

typedef struct S8 {
    u16 f[4];
} S8;

M2C_UNK func_0200b9b4(s32);
extern M2C_UNK data_020e5c10;

s32 func_0200b654(S8 *arg0) {
    func_0200b9b4(1);
    if (M2C_FIELD(&data_020e5c10, u16 *, 0x38) & 1) {
        return 1;
    }
    *arg0 = *(S8 *) ((u8 *) &data_020e5c10 + 8);
    return 0;
}
