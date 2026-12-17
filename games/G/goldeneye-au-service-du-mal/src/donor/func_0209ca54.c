/* compiler: 1.2/sp2p3  */
/* func_0209c5c4 from goldeneye-rogue-agent/src/auto/func_0209c5c4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_020e1818;
void func_0209ca54(void) {
    if ((*(u8 *) ((s8 *) (&data_020e1818) + (0xC))) != 2) {
        return;
    }
    if ((*(u8 *) ((s8 *) ((*(void **) ((s8 *) (&data_020e1818) + (0x4)))) + (0x4AA))) == 0) {
        (*(s8 *) ((s8 *) (&data_020e1818) + (0x10)))   = 9;
        (*(void **) ((s8 *) (&data_020e1818) + (0x8))) = (void *) (*(void **) ((s8 *) (&data_020e1818) + (0x4)));
    } else {
        (*(s8 *) ((s8 *) (&data_020e1818) + (0x10)))   = 4;
        (*(void **) ((s8 *) (&data_020e1818) + (0x8))) = (void *) ((*(void **) ((s8 *) (&data_020e1818) + (0x4))) + 0x220);
    }
    (*(u8 *) ((s8 *) (&data_020e1818) + (0xC))) = 3U;
}
