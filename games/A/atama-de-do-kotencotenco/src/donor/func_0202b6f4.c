/* compiler: 2.0/sp1p5  */
/* IsVramTransferTaskQueueFull_ from blue-dragon-awakened-shadow/src/auto/IsVramTransferTaskQueueFull_.c (same code in another
 * game of this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
s32 func_0202b6f4(void *arg0) {
    if ((*(u16 *) ((s8 *) (arg0) + (0xC))) == (*(s32 *) ((s8 *) (arg0) + (4)))) {
        return 1;
    }
    return 0;
}
