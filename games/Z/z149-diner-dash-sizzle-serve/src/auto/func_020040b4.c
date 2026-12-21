#include "m2c.h"

M2C_UNK func_02002aa0();                            /* extern */
M2C_UNK func_02002d08();                            /* extern */
M2C_UNK func_0200306c();                            /* extern */
M2C_UNK func_02004fd0(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0200f70c(s32, M2C_UNK);                /* extern */
M2C_UNK func_02012444();                            /* extern */
M2C_UNK func_020124d0();                            /* extern */
M2C_UNK func_02012548();                            /* extern */
M2C_UNK func_02013324();                            /* extern */
M2C_UNK func_020143b0(M2C_UNK);                     /* extern */
M2C_UNK func_020184e0();                            /* extern */
M2C_UNK func_0201a818(M2C_UNK);                     /* extern */
M2C_UNK func_0201b8f4(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_0201bf90(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_0201c0e4();                            /* extern */
M2C_UNK func_0201c13c();                            /* extern */
M2C_UNK func_0201cddc(s32, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0201d474(M2C_UNK);                     /* extern */
M2C_UNK func_0201f728();                            /* extern */
M2C_UNK func_02020430(M2C_UNK);                     /* extern */
extern M2C_UNK data_020b09ac;
extern s32 data_020b3360;
extern s32 data_020d4b44;
extern M2C_UNK func_02003f04;

void func_020040b4(void) {
    func_0201b8f4(1, 1, 0);
    func_020143b0(0);
    func_02004fd0(2, 3);
    func_0201c0e4();
    func_020184e0();
    func_0201d474(1);
    func_0201f728();
    func_0201cddc(0x468, &func_02003f04, 0, -1);
    func_02020430(5);
    func_0201a818(0);
    func_02013324();
    func_02002aa0();
    func_02002d08();
    func_0200306c();
    switch (data_020d4b44) {                        /* irregular */
        case 7:
            func_020124d0();
            break;
        case 8:
            func_02012444();
            break;
        case 5:
            func_02012548();
            break;
    }
    func_0201c13c();
    func_0201b8f4(1, 1, 0);
    func_0201bf90(1, 1, 0);
    *(s32 *) 0x04000000                    = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1200;
    M2C_FIELD(&data_020b09ac, s8 *, 0xD4)  = 1;
    M2C_FIELD(&data_020b09ac, s32 *, 0xA4) = 7;
    func_0200f70c(data_020b3360, 2);
}
