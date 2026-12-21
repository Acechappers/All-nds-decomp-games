/* compiler: 2.0/sp1p5  */
/* func_0201140c from crafting-mama/src/auto/func_0201140c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02006e9c(void);
extern void func_02006eb0(M2C_UNK);
extern void *data_020da0bc;
void func_02014704(s32 arg0) {
    s32 temp_r0;

    temp_r0                                        = func_02006e9c();
    (*(s32 *) ((s8 *) (data_020da0bc) + (0x14E4))) = arg0;
    func_02006eb0(temp_r0);
}
