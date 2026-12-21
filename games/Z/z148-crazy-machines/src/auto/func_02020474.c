#include "m2c.h"

M2C_UNK func_0202059c(void *, s32);                 /* extern */
M2C_UNK func_020205ec(void *, s32);                 /* extern */
M2C_UNK func_020206bc(void *);                      /* extern */
s32 func_02021270(void *, s32);                     /* extern */
s32 func_0202d8e8(void *);                          /* extern */
s32 func_020c0cb8(M2C_UNK *);                       /* extern */
M2C_UNK func_020c1d88(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK data_020f5934;
extern M2C_UNK data_0210a194;
extern M2C_UNK data_02151b18;

s32 func_02020474(void *arg0) {
    if (func_020c0cb8(&data_0210a194) == 0) {
        func_020c1d88(&data_02151b18, 0x20, &data_020f5934);
    }
    if (func_0202d8e8(arg0) == 0) {
        return 0;
    }
    func_0202059c(arg0, func_02021270(arg0, *M2C_FIELD(M2C_FIELD(arg0, void **, 0x17C), s32 **, 0)));
    func_020205ec(arg0, func_02021270(arg0, **M2C_FIELD(M2C_FIELD(arg0, void **, 0x17C), s32 ***, 4)));
    func_020206bc(arg0);
    M2C_FIELD(arg0, s32 *, 0x80) = -0x7000;
    M2C_FIELD(arg0, s32 *, 0xA0) = -0x7000;
    return 1;
}
