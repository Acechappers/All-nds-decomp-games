#include "m2c.h"

M2C_UNK func_02019854(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_0202b400(void *);                      /* extern */
M2C_UNK func_0203831c();                            /* extern */
M2C_UNK func_020465b0(void *);                      /* extern */
M2C_UNK func_020492a8(void *);                      /* extern */
M2C_UNK func_0204a800(void *);                      /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
extern M2C_UNK data_0213dd24;
extern M2C_UNK data_0213dd38;
extern s32 data_02159220;
extern M2C_UNK func_02038170;
extern M2C_UNK func_0204b434;
extern M2C_UNK func_0204c82c;

void *func_0203825c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0213dd24;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_0213dd38;
    func_0203831c(arg0);
    data_02159220 = 0;
    func_020465b0(arg0 + 0x14B8);
    func_02019854(arg0 + 0x13A4, 4, 0x44, &func_02038170);
    func_0204a800(arg0 + 0x1360);
    func_02019854(arg0 + 0xC2C, 0x20, 0x38, &func_0204b434);
    func_02019854(arg0 + 0x48C, 0x20, 0x3C, &func_0204c82c);
    func_020492a8(arg0 + 0x38C);
    func_0202b400(arg0 + 0x1C);
    func_02062d8c(arg0);
    return arg0;
}
