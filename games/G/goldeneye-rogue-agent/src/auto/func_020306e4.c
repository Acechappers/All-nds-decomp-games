/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200c004(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_02039c44();                            /* extern */
M2C_UNK func_02039eec(M2C_UNK *);                   /* extern */
M2C_UNK func_02039f14(M2C_UNK);                     /* extern */
M2C_UNK func_02039f3c();                            /* extern */
extern M2C_UNK data_020baa58;
extern M2C_UNK data_020baa64;
extern M2C_UNK data_020c597c;
extern M2C_UNK data_020c5a38;

void func_020306e4(M2C_UNK arg0, s32 arg1) {
    func_0200c004(&data_020baa64, &data_020c5a38);
    M2C_FIELD(&data_020c597c, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_020c597c, s32 *, 0xFC) & ~8);
    func_02039eec(&data_020baa58);
    func_02039f14(arg0);
    func_02039f3c();
    func_02039c44();
    *(s32 *) 0x040004A4 = 0x011800C0;
    *(s32 *) 0x04000500 = 1;
    *(s32 *) 0x04000480 = arg1;
    *(s32 *) 0x0400048C = 0xFFF0;
    *(s32 *) 0x0400048C = 0x100;
    *(s32 *) 0x0400048C = 0x10;
    *(s32 *) 0x0400048C = 0x100;
    *(s32 *) 0x0400048C = 0x10;
    *(s32 *) 0x0400048C = 0xFF00;
    *(s32 *) 0x0400048C = 0xFFF0;
    *(s32 *) 0x0400048C = 0xFF00;
    *(s32 *) 0x0400048C = 0x100;
    *(s32 *) 0x0400048C = 0xFFF0;
    *(s32 *) 0x0400048C = 0x100;
    *(s32 *) 0x0400048C = 0x10;
    *(s32 *) 0x0400048C = 0xFF00;
    *(s32 *) 0x0400048C = 0x10;
    *(s32 *) 0x0400048C = 0xFF00;
    *(s32 *) 0x0400048C = 0xFFF0;
    *(s32 *) 0x0400048C = 0x0100FFF0;
    *(s32 *) 0x0400048C = 0;
    *(s32 *) 0x0400048C = 0x01000010;
    *(s32 *) 0x0400048C = 0;
    *(s32 *) 0x0400048C = 0xFF000010;
    *(s32 *) 0x0400048C = 0;
    *(s32 *) 0x0400048C = 0xFF00FFF0;
    *(s32 *) 0x0400048C = 0;
    *(s32 *) 0x04000504 = 0;
}
