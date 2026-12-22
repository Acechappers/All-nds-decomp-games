#include "m2c.h"

M2C_UNK func_020522e8();             /* extern */
M2C_UNK func_02060028();                         /* extern */
M2C_UNK func_02079d6c();                         /* extern */
extern u16 data_020b8258;
extern s32 data_020b825c;
extern void *data_020b8b98;
extern void *data_020b8bc4;
extern void *data_020b8bcc;
extern s32 data_020be0f8;

void func_02062b4c(void) {
    func_02079d6c(data_020be0f8);
    func_02060028(M2C_FIELD(data_020b8bc4, s32 *, 0xD8));
    func_02060028(M2C_FIELD(data_020b8bcc, s32 *, 0xD8));
    func_020522e8(data_020b8b98, 0);
    data_020b825c = M2C_FIELD(data_020b8b98, s32 *, 0x68);
    data_020b8258 = M2C_FIELD(data_020b8b98, u16 *, 0x6C);
}
