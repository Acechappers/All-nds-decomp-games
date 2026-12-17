/* compiler: 2.0/sp1p5  */
/* func_0200c78c from crafting-mama/src/auto/func_0200c78c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02081524(u16);
extern M2C_UNK func_0208158c(u16);
extern M2C_UNK data_0217fcfc;
s32 func_020856e8(s32 arg0, s32 arg1) {
    switch (arg1) {
        case 9:
            func_02081524((u16) (*(s32 *) ((s8 *) (&data_0217fcfc) + (4))));
            return 0;
        case 10:
            func_0208158c((u16) (*(s32 *) ((s8 *) (&data_0217fcfc) + (4))));
            return 0;
        case 1:
            return 4;
        default:
            return 0x102;
    }
}
