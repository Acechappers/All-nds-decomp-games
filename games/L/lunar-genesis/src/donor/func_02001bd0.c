/* compiler: 1.2/b56  */
/* func_02014a1c from goldeneye-au-service-du-mal/src/donor/func_02014a1c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
extern void *func_02001b08(void *, const void *, u32);
s32 func_02001bd0(u8 *arg0, const void *arg1, u32 arg2) {
    u32 temp_r3 = *(u32 *) (arg0 + 8);
    u32 var_r4  = arg2;
    u32 temp_r2 = *(u32 *) (arg0 + 4);

    if (temp_r3 + var_r4 > temp_r2) {
        var_r4 = temp_r2 - temp_r3;
    }
    func_02001b08(*(u8 **) arg0 + temp_r3, arg1, var_r4);
    *(u32 *) (arg0 + 8) = *(u32 *) (arg0 + 8) + var_r4;
    return 1;
}
