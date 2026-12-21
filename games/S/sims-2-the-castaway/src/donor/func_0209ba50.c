/* compiler: 2.0/sp1p5  */
/* func_0202f4a4 from blue-dragon-plus/src/auto/func_0202f4a4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
extern void *data_020d5190;
s32 func_0209ba50(u32 arg0) {
    void *temp_r2;

    temp_r2 = (*(void **) ((s8 *) (data_020d5190) + (0x84)));
    if (arg0 >= (u32) (*(u32 *) ((s8 *) (temp_r2) + (8)))) {
        return 0;
    }
    return (*(s32 *) ((s8 *) ((temp_r2 + (arg0 * 0x10))) + (0xC)));
}
