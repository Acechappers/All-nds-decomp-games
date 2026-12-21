/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02009838(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK data_020ba98c;
extern M2C_UNK data_020ba99c;
extern s16 data_020c6f5c;

void func_02041de8(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_020c6f5c = 1;
        return;
    }
    func_02009838(&data_020ba98c, 0xDF, &data_020ba99c);
}
