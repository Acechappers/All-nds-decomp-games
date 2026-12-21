/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200c070(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0202439c();                            /* extern */
extern void *data_020cf170;
extern s32 data_020cf174;
extern s32 data_020cf178;
extern M2C_UNK data_020cf17c;

void func_02048d9c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x4C) = arg1;
    func_0202439c();
    if (data_020cf170 == NULL) {
        data_020cf178 = 0;
        func_0200c070(&data_020cf17c, 0, 0x80);
    }
    M2C_FIELD(arg0, void **, 0x50) = (void *) data_020cf170;
    data_020cf170                  = arg0;
    if ((s32) data_020cf174 < 0x20) {
        *((M2C_UNK *) ((s8 *) &data_020cf17c + (data_020cf174 * 4))) = M2C_FIELD(arg0, s32 *, 0x48);
        data_020cf174 += 1;
    }
}
