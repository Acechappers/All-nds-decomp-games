/* compiler: 2.0/sp1p5  */
/* func_0200c78c from crafting-mama/src/auto/func_0200c78c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200c244(u16);
extern M2C_UNK func_0200c2b4(u16);
extern M2C_UNK data_02107958;
s32 func_020099f4(s32 arg0, s32 arg1) {
    switch (arg1) {
        case 9:
            func_0200c244((u16) (*(s32 *) ((s8 *) (&data_02107958) + (4))));
            return 0;
        case 10:
            func_0200c2b4((u16) (*(s32 *) ((s8 *) (&data_02107958) + (4))));
            return 0;
        case 1:
            return 4;
        default:
            return 0x102;
    }
}
