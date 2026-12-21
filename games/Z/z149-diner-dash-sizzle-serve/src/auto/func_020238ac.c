#include "m2c.h"

M2C_UNK func_02022490(M2C_UNK);                     /* extern */
u16 func_0202390c(u16);                             /* extern */
M2C_UNK func_02044df8();                            /* extern */
extern M2C_UNK data_020ae4e4;
extern M2C_UNK data_020d1820;

u16 func_020238ac(void) {
    if (M2C_FIELD(&data_020d1820, s32 *, 0x28) != 7) {
        func_02044df8();
    }
    func_02022490(1);
    M2C_FIELD(&data_020d1820, u16 *, 0xC) = func_0202390c(M2C_FIELD(&data_020d1820, u16 *, 0xA));
    if (M2C_FIELD(&data_020d1820, M2C_UNK(**)(M2C_UNK *, u16), 0x38) != NULL) {
        M2C_FIELD(&data_020d1820, M2C_UNK(**)(M2C_UNK *, u16), 0x38)(&data_020ae4e4, M2C_FIELD(&data_020d1820, u16 *, 0xC));
    }
    return M2C_FIELD(&data_020d1820, u16 *, 0xC);
}
