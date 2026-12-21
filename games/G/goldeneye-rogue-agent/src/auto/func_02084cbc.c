/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02016b5c(M2C_UNK, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK func_02043690(M2C_UNK);                     /* extern */
M2C_UNK func_020459c0(M2C_UNK);                     /* extern */
M2C_UNK func_0205019c(M2C_UNK);                     /* extern */
void *func_02050e3c();                              /* extern */
M2C_UNK func_0205cfbc(s32);                         /* extern */
M2C_UNK func_0205dad4(M2C_UNK);                     /* extern */
s32 func_0206e2f8();                                /* extern */
M2C_UNK func_02072d68(M2C_UNK);                     /* extern */
M2C_UNK func_02084f9c(M2C_UNK);                     /* extern */
M2C_UNK func_02087a7c(M2C_UNK);                     /* extern */
M2C_UNK func_02088740(M2C_UNK);                     /* extern */
M2C_UNK func_020911a0();                            /* extern */
M2C_UNK func_020a4a70();                            /* extern */
M2C_UNK func_020a4ac4();                            /* extern */
M2C_UNK func_020aeda8();                            /* extern */
extern M2C_UNK data_020bccab;
extern M2C_UNK data_020bccbd;
extern M2C_UNK data_020bcccf;
extern s32 data_020deda8;
extern s32 data_020dedbc;

void func_02084cbc(M2C_UNK arg0, s32 arg1) {
    if (func_02016b5c(arg0, &data_020bcccf, 0xD) == 0) {
        data_020deda8 = 1;
    }
    if ((func_0206e2f8() == 0) && (M2C_FIELD(func_02050e3c(), s32 *, 0xC0) == 0) && (arg1 == 0)) {
        if ((func_02016b5c(arg0, &data_020bccab, 0x11) == 0) || (func_02016b5c(arg0, &data_020bccbd, 0x11) == 0)) {
            if (!(data_020dedbc & 0x8000)) {
                func_02088740(arg0);
            }
            func_02087a7c(arg0);
            return;
        }
        func_02088740(arg0);
        func_02084f9c(arg0);
        return;
    }
    if (arg1 == 1) {
        func_0205cfbc(0x4E83FBEE);
        func_020a4ac4();
    }
    func_0205dad4(arg0);
    func_02043690(arg0);
    func_0205019c(arg0);
    func_020aeda8();
    func_020459c0(arg0);
    func_02072d68(arg0);
    func_020911a0();
    if ((M2C_FIELD(func_02050e3c(), s32 *, 0xC0) == 0) && (arg1 != 1)) {
        return;
    }
    func_020a4a70();
}
