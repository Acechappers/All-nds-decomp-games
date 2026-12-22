#include "m2c.h"

M2C_UNK func_020432f8(void *, M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_0204330c(void *);                      /* extern */
extern s32 data_021832d4;
extern M2C_UNK func_0201f25c;

void func_0201f1f8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x168) == 0) {
        func_0204330c(arg0 + 0x14);
        return;
    }
    M2C_FIELD(arg0, void **, 0x40) = arg0;
    func_020432f8(arg0 + 0x14, &func_0201f25c, 0, 6, 3);
    data_021832d4 = M2C_FIELD(arg0, s32 *, 0x168);
}
