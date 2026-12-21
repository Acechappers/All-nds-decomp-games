#include "m2c.h"

M2C_UNK func_0202af64(M2C_UNK, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0202d68c(M2C_UNK);                     /* extern */
M2C_UNK func_0202f414(u8, s32);                     /* extern */
M2C_UNK func_02035560();                            /* extern */

void func_0202bc18(M2C_UNK arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 8) == 0) {
        func_02035560();
        func_0202d68c(arg0);
    }
    func_0202f414(M2C_FIELD(arg1, u8 *, 0x25),
                  (s32) (M2C_FIELD(arg1, s32 *, 8) * 0x64) / (s32) M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x18));
    if (M2C_FIELD(arg1, s32 *, 8) != M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x18)) {
        return;
    }
    func_0202af64(arg0, arg1, 0xB, 0);
}
