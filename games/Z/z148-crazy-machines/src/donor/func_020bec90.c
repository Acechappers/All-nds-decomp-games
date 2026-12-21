/* compiler: 2.0/sp1p5  */
/* func_02024f88 from blue-dragon-plus/src/auto/func_02024f88.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern void *data_02121184;
void func_020bec90(void) {
    if ((*(s32 *) ((s8 *) ((*(void **) ((s8 *) (data_02121184) + (0)))) + (0x14))) == 0) {
        (*(s32 *) ((s8 *) ((void *) 0x04000440) + (0))) = 0;
        (*(s32 *) ((s8 *) ((void *) 0x04000440) + (8))) = 1;
        (*(s32 *) ((s8 *) ((void *) 0x04000440) + (0))) = 1;
    } else {
        (*(s32 *) ((s8 *) (data_02121184) + (0x10))) = 0;
        (*(s32 *) ((s8 *) (data_02121184) + (0x2C))) = 0;
        (*(s32 *) ((s8 *) (data_02121184) + (0x28))) = 0;
    }
    data_02121184 = ((void *) 0);
}
