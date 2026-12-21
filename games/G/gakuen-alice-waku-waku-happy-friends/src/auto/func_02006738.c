/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02006478();                            /* extern */
M2C_UNK func_020064b0();                            /* extern */
M2C_UNK func_020065e4();                            /* extern */
M2C_UNK func_02006664(void *);                      /* extern */
M2C_UNK func_02006bc8(void *);                      /* extern */
M2C_UNK func_02006ca8(s32, void *);                 /* extern */
M2C_UNK func_020071d0(void *);                      /* extern */
M2C_UNK func_020081b8();                            /* extern */
extern void **data_02150d94;

void func_02006738(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *data_02150d94;
    func_020064b0();
    func_020071d0(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_02006ca8(temp_r0, temp_r4);
    }
    func_02006bc8(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_02006664(temp_r4 + 0x9C);
    func_02006478();
    func_020065e4();
    func_020081b8();
}
