/* compiler: 1.2/sp2p3  */
/* func_02011bb4 from gakuen-alice-waku-waku-happy-friends/src/auto/func_02011bb4.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200e7ec(u16, M2C_UNK, M2C_UNK);
s32 func_0200eb30(void *arg0) {
    if (arg0 == ((void *) 0)) {
        return 6;
    }
    if ((*(u16 *) ((s8 *) (arg0) + (0x80E))) == 0) {
        return 3;
    }
    func_0200e7ec((*(u16 *) ((s8 *) (arg0) + (0x816))), 0, 0);
    (*(u16 *) ((s8 *) (arg0) + (0x80E))) = 0U;
    (*(s16 *) ((s8 *) (arg0) + (0x81C))) = 0;
    return 0;
}
