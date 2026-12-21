/* compiler: 2.0/sp1p5  */
/* func_02037b14 from goldeneye-au-service-du-mal/src/donor/func_02037b14.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
extern void *data_0213f98c;
s32 func_020871f0(u32 arg0) {
    void *temp_r2;

    temp_r2 = (*(void **) ((s8 *) (data_0213f98c) + (0x7C)));
    if (arg0 >= (u32) (*(u32 *) ((s8 *) (temp_r2) + (8)))) {
        return 0;
    }
    return (*(s32 *) ((s8 *) ((temp_r2 + (arg0 * 0x10))) + (0x14)));
}
