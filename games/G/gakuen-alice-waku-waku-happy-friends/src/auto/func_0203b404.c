#include "m2c.h"

M2C_UNK func_0202b1a8(M2C_UNK *);                   /* extern */
M2C_UNK func_0202b290(M2C_UNK *);                   /* extern */
s32 func_0202b678(M2C_UNK *);                       /* extern */
s32 func_02031df0(s32, s32);                        /* extern */
M2C_UNK func_02035114(void *, s32, s32, s32);       /* extern */
extern void *data_02159220;

s32 func_0203b404(void *arg0) {
    M2C_UNK sp0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0xC);
    func_0202b1a8(&sp0);
    func_02035114(arg0, M2C_FIELD(temp_r4, s32 *, 8), M2C_FIELD(temp_r4, s32 *, 0xC),
                  func_02031df0(func_0202b678(&sp0), M2C_FIELD(data_02159220, s32 *, 0x270) - 0x14));
    func_0202b290(&sp0);
    return 2;
}
