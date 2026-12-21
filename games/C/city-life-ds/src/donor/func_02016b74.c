/* compiler: 2.0/sp1p5  */
/* func_0202190c from blue-dragon-plus/src/auto/func_0202190c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
void func_02016b74(void *arg0, s16 arg1) {
    if ((*(s32 *) ((s8 *) (arg0) + (0))) != 1) {
        return;
    }
    (*(u16 *) ((s8 *) (arg0) + (0x12))) = (u16) ((*(u16 *) ((s8 *) (arg0) + (0x12))) | 4);
    (*(s16 *) ((s8 *) (arg0) + (0x10))) = arg1;
}
