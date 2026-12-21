#include "m2c.h"

void *func_020199f4();                              /* extern */
M2C_UNK func_02019be8();                            /* extern */
M2C_UNK func_02023f54();                            /* extern */
M2C_UNK func_02024640();                            /* extern */
s32 func_020572cc();                                /* extern */
M2C_UNK func_02057328(s32);                         /* extern */
M2C_UNK func_02057378(s32, M2C_UNK *);              /* extern */
M2C_UNK func_02057380(s32);                         /* extern */
M2C_UNK func_020651d4(s32);                         /* extern */
M2C_UNK func_02065398(s32);                         /* extern */
M2C_UNK func_02065564(s32);                         /* extern */
M2C_UNK func_02065938(void *);                      /* extern */
M2C_UNK func_020660f4(s32);                         /* extern */
extern M2C_UNK data_020ee440;

void func_020571e4(void *arg0) {
    s32 temp_r0;

    func_02065398(M2C_FIELD(arg0, s32 *, 8));
    func_02065564(M2C_FIELD(arg0, s32 *, 0xC));
    func_02023f54();
    func_02024640();
    func_02057380(M2C_FIELD(arg0, s32 *, 0x20));
    func_020651d4(M2C_FIELD(arg0, s32 *, 0x10));
    if (M2C_FIELD(func_020199f4(), s32 *, 0x114) == 0) {
        func_02057328(M2C_FIELD(arg0, s32 *, 0x20));
        func_020660f4(M2C_FIELD(arg0, s32 *, 0x18));
    }
    func_020199f4();
    func_02019be8();
    func_02065938(M2C_FIELD(arg0, void **, 0x14));
    if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
        return;
    }
    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x64);
    if ((temp_r0 != 3) && (temp_r0 != 4)) {
        return;
    }
    func_02057378(func_020572cc(), &data_020ee440);
    M2C_FIELD(arg0, s32 *, 0x24) = 1;
}
