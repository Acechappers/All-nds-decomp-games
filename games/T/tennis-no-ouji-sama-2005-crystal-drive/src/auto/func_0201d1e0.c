/* func_02037b2c from goldeneye-rogue-agent/src/auto/func_02037b2c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
extern void *data_02047f00;
s32 func_0201d1e0(u32 arg0) {
    void *temp_r2;

    temp_r2 = (*(void **) ((s8 *) (data_02047f00) + (0x7C)));
    if (arg0 >= (u32) (*(u32 *) ((s8 *) (temp_r2) + (8)))) {
        return 0;
    }
    return (*(s32 *) ((s8 *) ((temp_r2 + (arg0 * 0x10))) + (0x14)));
}
