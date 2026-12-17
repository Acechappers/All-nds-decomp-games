#include "m2c.h"

M2C_UNK func_02087dd8(s32, void *);                 /* extern */
M2C_UNK func_02087ebc(void *);                      /* extern */
M2C_UNK func_02088374(void *);                      /* extern */
M2C_UNK func_0208842c();                            /* extern */
M2C_UNK func_020885e4();                            /* extern */
M2C_UNK func_02088618();                            /* extern */
M2C_UNK func_02088960(void *);                      /* extern */
M2C_UNK func_0208a140();                            /* extern */
extern M2C_UNK data_0217fe08;

void func_020882c8(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *M2C_FIELD(&data_0217fe08, void ***, 8);
    func_020885e4();
    func_02088960(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_02087dd8(temp_r0, temp_r4);
    }
    func_02087ebc(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_02088374(temp_r4 + 0x9C);
    func_02088618();
    func_0208842c();
    func_0208a140();
}
