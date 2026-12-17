/* compiler: 1.2/sp2p3  */
/* func_02095480 from goldeneye-rogue-agent/src/auto/func_02095480.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200c070(M2C_UNK *, M2C_UNK, M2C_UNK);
extern s32 func_02095714();
extern s16 data_020df37c;
extern s16 data_020df3b4;
extern s16 data_020df3b8;
extern s16 data_020df3c0;
extern s32 data_020df3d0;
extern s32 data_020df3dc;
extern s32 data_020df3e4;
extern M2C_UNK data_020df400;
extern M2C_UNK data_020df408;
extern M2C_UNK data_020df580;
s32 func_02095910(s32 arg0, void *arg1, s16 arg2) {
    data_020df3dc                                 = 2;
    (*(s16 *) ((s8 *) (&data_020df580) + (0x36))) = 1;
    if (arg1 != ((void *) 0)) {
        (*(u16 *) ((s8 *) (&data_020df400) + (8)))   = (u16) (*(u16 *) ((s8 *) (arg1) + (0)));
        (*(u16 *) ((s8 *) (&data_020df400) + (0xA))) = (u16) (*(u16 *) ((s8 *) (arg1) + (2)));
        (*(u16 *) ((s8 *) (&data_020df400) + (0xC))) = (u16) (*(u16 *) ((s8 *) (arg1) + (4)));
    } else {
        func_0200c070(&data_020df408, 0xFF, 6);
    }
    data_020df3e4                              = arg0;
    data_020df3b8                              = 0;
    data_020df37c                              = 0;
    data_020df3d0                              = 0;
    data_020df3c0                              = arg2;
    (*(s16 *) ((s8 *) (&data_020df400) + (4))) = 0;
    data_020df3b4                              = 1;
    if (func_02095714() == 0) {
        data_020df3dc = 9;
        return 0;
    }
    return 1;
}
