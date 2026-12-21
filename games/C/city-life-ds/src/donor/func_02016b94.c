/* compiler: 2.0/sp1p5  */
/* func_0202192c from blue-dragon-plus/src/auto/func_0202192c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
void func_02016b94(void *arg0, s32 arg1, s32 arg2) {
    if ((*(s32 *) ((s8 *) (arg0) + (0))) != 1) {
        return;
    }
    (*(u16 *) ((s8 *) (arg0) + (0x12))) = (u16) ((*(u16 *) ((s8 *) (arg0) + (0x12))) | 2);
    (*(s32 *) ((s8 *) (arg0) + (4)))    = arg1;
    (*(s32 *) ((s8 *) (arg0) + (8)))    = arg2;
}
