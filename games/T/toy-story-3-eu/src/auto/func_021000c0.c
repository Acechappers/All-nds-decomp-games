/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02017a7c(s32);                         /* extern */
M2C_UNK func_02017ec8();                            /* extern */
M2C_UNK func_02019488(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 func_02023554();                                /* extern */
s32 func_0214e53c(M2C_UNK);                         /* extern */
s32 func_0214e724(M2C_UNK);                         /* extern */
M2C_UNK func_0214edac(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK data_021b282c;
extern M2C_UNK data_021b283c;

s32 func_021000c0(void) {
    func_02017a7c(0x1FF);
    func_02019488(0, 0x06800000, 0xA4000);
    func_02017ec8();
    func_02019488(0xC0, 0x07000000, 0x400);
    func_02019488(0, 0x05000000, 0x400);
    func_02019488(0xC0, 0x07000400, 0x400);
    func_02019488(0, 0x05000400, 0x400);
    M2C_FIELD((void *) 0x04000000, s32 *, 0) = (s32) ((M2C_FIELD((void *) 0x04000000, s32 *, 0) & 0xFFCFFFEF) | 0x200010);
    M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) =
        (s32) ((M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) & 0xFFCFFFEF) | 0x200010);
    M2C_FIELD(&data_021b282c, s32 *, 0)   = func_0214e724(0x200);
    M2C_FIELD(&data_021b282c, s32 *, 0xC) = func_02023554();
    M2C_FIELD(&data_021b282c, s32 *, 4)   = func_0214e53c(0x200);
    M2C_FIELD(&data_021b282c, s32 *, 8)   = func_02023554();
    func_0214edac(&data_021b283c, 4);
    return 1;
}
