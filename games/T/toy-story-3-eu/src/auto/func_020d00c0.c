#include "m2c.h"

void *func_02023554(M2C_UNK);                       /* extern */
M2C_UNK func_02023864(void *);                      /* extern */
M2C_UNK func_020d0478(void *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_020d1434(void *);                      /* extern */
extern M2C_UNK data_021a0d3c;
extern M2C_UNK data_021a0d51;
extern void *data_021b1fa8;

void func_020d00c0(void) {
    void *temp_r0;
    void *temp_r4;

    temp_r4 = data_021b1fa8;
    if (temp_r4 != NULL) {
        if (M2C_FIELD(temp_r4, s32 *, 0xC) != 0) {
            func_020d1434(temp_r4);
        }
        func_02023864(temp_r4);
    }
    temp_r0       = func_02023554(0x174);
    data_021b1fa8 = temp_r0;
    if (temp_r0 == NULL) {
        return;
    }
    func_020d0478(temp_r0, &data_021a0d3c, &data_021a0d51);
}
