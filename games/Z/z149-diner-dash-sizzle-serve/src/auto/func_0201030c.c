#include "m2c.h"

M2C_UNK func_02002658(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_02018758();                            /* extern */
extern M2C_UNK data_020b35f8;
extern M2C_UNK data_020b3630;
extern M2C_UNK data_020b363c;
extern M2C_UNK data_020b3648;
extern M2C_UNK data_020b3654;
extern M2C_UNK data_020b3690;
extern M2C_UNK data_020b369c;

void func_0201030c(void) {
    if ((u32) M2C_FIELD(&data_020b35f8, u8 *, 0x38) <= 1U) {
        return;
    }
    func_02002658(&data_020b3630, 1);
    func_02002658(&data_020b363c, 1);
    func_02002658(&data_020b3648, 1);
    func_02002658(&data_020b3654, 1);
    func_02002658(&data_020b3690, 1);
    func_02002658(&data_020b369c, 1);
    func_02018758();
}
