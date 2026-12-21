#include "m2c.h"

M2C_UNK func_02016624();                            /* extern */
M2C_UNK func_0201b8f4(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_0203fb28();                            /* extern */
M2C_UNK func_0203fd58();                            /* extern */
M2C_UNK func_0203fd80();                            /* extern */
M2C_UNK func_0203fda8();                            /* extern */
M2C_UNK func_0203fdbc();                            /* extern */
M2C_UNK func_0203fdd0();                            /* extern */
M2C_UNK func_0203fde4();                            /* extern */
M2C_UNK func_0203fdf8();                            /* extern */
M2C_UNK func_0203fe0c();                            /* extern */
M2C_UNK func_0203fe20();                            /* extern */
M2C_UNK func_0203fe44();                            /* extern */
M2C_UNK func_0203fe68();                            /* extern */
M2C_UNK func_0203fe7c();                            /* extern */
M2C_UNK func_02045284(s32, s32, M2C_UNK, M2C_UNK);  /* extern */
extern s32 data_020b0088;

void func_020143b0(s32 arg0) {
    *(u16 *) 0x04000304 |= 0x8000;
    *(u16 *) 0x04000304 = (*(u16 *) 0x04000304 & 0xFFFFFDF1) | 0x20E;
    *(u16 *) 0x04000304 |= 1;
    func_0203fe7c();
    func_0203fe68();
    func_0203fe44();
    func_0203fe20();
    func_0203fe0c();
    func_0203fdf8();
    func_0203fde4();
    func_0203fdd0();
    func_0203fdbc();
    func_0203fda8();
    func_0203fd80();
    func_0203fd58();
    M2C_FIELD((void *) 0x04000240, s32 *, 0) = 0;
    M2C_FIELD((void *) 0x04000240, s8 *, 4)  = 0;
    M2C_FIELD((void *) 0x04000240, s8 *, 5)  = 0;
    M2C_FIELD((void *) 0x04000240, s8 *, 6)  = 0;
    M2C_FIELD((void *) 0x04000240, s16 *, 8) = 0;
    *(s16 *) 0x04000004                      = 0;
    if (arg0 == 1) {
        *(s32 *) 0x04000000 = 0;
    }
    func_02045284(3, 0x04000008, 0, 0x60);
    *(s16 *) 0x0400006C = 0;
    if (arg0 == 1) {
        func_02045284(data_020b0088, 0x04001000, 0, 0x70);
    }
    M2C_FIELD((void *) 0x04000020, s16 *, 0)      = 0x100;
    M2C_FIELD((void *) 0x04000020, s16 *, 6)      = 0x100;
    M2C_FIELD((void *) 0x04000020, s16 *, 0x10)   = 0x100;
    M2C_FIELD((void *) 0x04000020, s16 *, 0x16)   = 0x100;
    M2C_FIELD((void *) 0x04000020, s16 *, 0x1000) = 0x100;
    M2C_FIELD((void *) 0x04001026, s16 *, 0)      = 0x100;
    M2C_FIELD((void *) 0x04001026, s16 *, 0xA)    = 0x100;
    M2C_FIELD((void *) 0x04001026, s16 *, 0x10)   = 0x100;
    func_02016624();
    func_0201b8f4(1, 1, 0);
    func_0203fb28();
    *(s32 *) 0x04001000 |= 0x10000;
}
