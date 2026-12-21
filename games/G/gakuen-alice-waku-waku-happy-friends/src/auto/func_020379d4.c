#include "m2c.h"

M2C_UNK func_0200872c(M2C_UNK, void *, M2C_UNK);    /* extern */
M2C_UNK func_0202b0c0(s32);                         /* extern */
M2C_UNK func_02037d80(void *);                      /* extern */
M2C_UNK func_02037e64(void *);                      /* extern */
M2C_UNK func_02055a14();                            /* extern */
extern M2C_UNK data_0213dc70;
extern M2C_UNK data_0213dcc0;
extern M2C_UNK data_0213dcd4;

void *func_020379d4(void *arg0, s32 arg1) {
    func_02055a14();
    func_0202b0c0(arg0 + 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_0213dc70;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0213dcc0;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_0213dcd4;
    M2C_FIELD(arg0, s32 *, 0x24)      = 0;
    M2C_FIELD(arg0, s32 *, 0x28)      = 0;
    M2C_FIELD(arg0, s32 *, 0x2C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x30)      = 0;
    M2C_FIELD(arg0, s32 *, 0x34)      = 0;
    M2C_FIELD(arg0, s32 *, 0x38)      = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)      = -1;
    M2C_FIELD(arg0, s32 *, 0x40)      = 0;
    M2C_FIELD(arg0, s32 *, 0x44)      = 0;
    M2C_FIELD(arg0, s32 *, 0x48)      = 0x28;
    M2C_FIELD(arg0, s32 *, 0x4C)      = -1;
    M2C_FIELD(arg0, s32 *, 0x50)      = 0;
    M2C_FIELD(arg0, s32 *, 0x54)      = 0;
    M2C_FIELD(arg0, s32 *, 0x218)     = 0;
    func_0200872c(0, arg0 + 0x58, 0x100);
    func_0200872c(0, arg0 + 0x158, 0x80);
    func_0200872c(0, arg0 + 0x1D8, 0x18);
    func_0200872c(0, arg0 + 0x1F0, 0x28);
    M2C_FIELD(arg0, s32 *, 0x21C) = 0;
    M2C_FIELD(arg0, s32 *, 0x220) = 0;
    M2C_FIELD(arg0, s32 *, 0x224) = 0;
    M2C_FIELD(arg0, s32 *, 0x228) = 0;
    M2C_FIELD(arg0, s32 *, 0x22C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x20)  = 0;
    func_02037d80(arg0);
    func_02037e64(arg0);
    return arg0;
}
