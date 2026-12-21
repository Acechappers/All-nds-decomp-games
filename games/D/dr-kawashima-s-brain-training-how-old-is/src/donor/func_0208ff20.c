/* compiler: 2.0/sp1p5  */
/* func_020a0fa8 from dragon-ball-z-supersonic-warriors-2/src/donor/func_020a0fa8.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
extern void *data_020e54b0;
s32 func_0208ff20(u32 arg0) {
    void *temp_r2;

    temp_r2 = (*(void **) ((s8 *) (data_020e54b0) + (0x80)));
    if (arg0 >= (u32) (*(u32 *) ((s8 *) (temp_r2) + (8)))) {
        return 0;
    }
    return (*(s32 *) ((s8 *) ((temp_r2 + (arg0 * 0x10))) + (0xC)));
}
