#include "m2c.h"

M2C_UNK func_0202d800(void *);                      /* extern */
M2C_UNK func_02036500(s32, void **);                /* extern */
M2C_UNK func_0203d1a8(void **);                     /* extern */
M2C_UNK func_020967d0(M2C_UNK *);                   /* extern */
extern M2C_UNK data_0213f114;
extern s32 data_021ab924;

void func_0202607c(void *arg0, s32 arg1) {
    void **temp_r0;

    func_02036500(data_021ab924, M2C_FIELD(arg0, void ***, 8));
    func_0203d1a8(M2C_FIELD(arg0, void ***, 8));
    temp_r0 = M2C_FIELD(arg0, void ***, 8);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    M2C_FIELD(arg0, void ***, 8) = NULL;
    if (arg1 == 1) {
        func_020967d0(&data_0213f114);
    }
    func_0202d800(arg0 + 0xE4);
    func_0202d800(arg0 + 0xF0);
    func_0202d800(arg0 + 0xFC);
    func_0202d800(arg0 + 0x108);
    M2C_FIELD(&data_0213f114, s8 *, 0x108) = 0;
}
