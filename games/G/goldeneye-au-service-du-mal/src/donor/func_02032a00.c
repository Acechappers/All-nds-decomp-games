/* compiler: 1.2/sp2p3  */
/* func_02032a18 from goldeneye-rogue-agent/src/auto/func_02032a18.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
s32 func_02032a00(void *arg0) {
    if ((*(u8 *) ((s8 *) (arg0) + (0x10))) & 4) {
        return (*(u16 *) ((s8 *) ((*(void **) ((s8 *) ((*(void **) ((s8 *) (arg0) + (4)))) + (8)))) + (4))) << 0xC;
    }
    return 0;
}
