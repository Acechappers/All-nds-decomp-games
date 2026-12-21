/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02005508(M2C_UNK);                     /* extern */
M2C_UNK func_0200560c(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_02007b54(M2C_UNK);                     /* extern */
extern u16 data_0215108c;
extern s32 data_02151090;
extern M2C_UNK data_02151094;
extern M2C_UNK func_02007c20;

void func_02007ca8(void) {
    if (data_0215108c != 0) {
        return;
    }
    data_0215108c = 1;
    func_02007b54(0);
    M2C_FIELD(&data_02151094, s32 *, 0) = 0;
    M2C_FIELD(&data_02151094, s32 *, 4) = 0;
    *(s16 *) 0x04000102                 = 0;
    *(s16 *) 0x04000100                 = 0;
    *(s16 *) 0x04000102                 = 0xC1;
    func_0200560c(8, &func_02007c20);
    func_02005508(8);
    data_02151090 = 0;
}
