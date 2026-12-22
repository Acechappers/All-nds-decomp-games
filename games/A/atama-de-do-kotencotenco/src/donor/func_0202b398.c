/* compiler: 2.0/sp1p5  */
/* NNSi_GfdPushVramTransferTaskQueue from blue-dragon-awakened-shadow/src/auto/NNSi_GfdPushVramTransferTaskQueue.c (same code
 * in another game of this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
extern u16 func_0202b70c(void *, u16);
extern s32 func_0202b6f4();
s32 func_0202b398(void *arg0) {
    if (func_0202b6f4() != 0) {
        return 0;
    }
    (*(u16 *) ((s8 *) (arg0) + (0xA))) = func_0202b70c(arg0, (*(u16 *) ((s8 *) (arg0) + (0xA))));
    (*(u16 *) ((s8 *) (arg0) + (0xC))) = (u16) ((*(u16 *) ((s8 *) (arg0) + (0xC))) + 1);
    return 1;
}
