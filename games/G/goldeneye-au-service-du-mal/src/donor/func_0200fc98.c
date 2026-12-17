/* compiler: 1.2/sp2p3  */
/* func_02054af0 from children-of-mana/src/auto/func_02054af0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02011cd8(u16);
extern M2C_UNK func_02011cf8(u16);
extern s32 data_020c14dc;
s32 func_0200fc98(s32 arg0, s32 arg1) {
    switch (arg1) {
        case 9:
            func_02011cf8((u16) data_020c14dc);
            return 0;
        case 10:
            func_02011cd8((u16) data_020c14dc);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
