/* compiler: 2.0/sp1p5  */
/* func_0201d4c0 from livly-garden/src/auto/func_0201d4c0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0205750c(void);
extern void func_02057520(M2C_UNK);
extern M2C_UNK data_020e82bc;
s32 func_02056854(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r1_2;
    s32 var_r5;
    u32 temp_r1_3;
    u32 var_r4;
    void *temp_r1;
    void *var_r2;

    var_r5  = arg1;
    var_r4  = 0;
    temp_r0 = func_0205750c();
    temp_r1 = *((M2C_UNK *) ((s8 *) &data_020e82bc + (arg0 * 4)));
    if (var_r5 < 0) {
        var_r5 = (*(s32 *) ((s8 *) (temp_r1) + (0)));
    }
    var_r2 = (*(void **) ((s8 *) (((var_r5 * 0xC) + (*(s32 *) ((s8 *) (temp_r1) + (0x10))))) + (4)));
    if (var_r2 != ((void *) 0)) {
        do {
            temp_r1_2 = (*(s32 *) ((s8 *) (var_r2) + (8)));
            var_r2    = (*(void **) ((s8 *) (var_r2) + (4)));
            temp_r1_3 = temp_r1_2 - 0x20;
            if (temp_r1_3 > var_r4) {
                var_r4 = temp_r1_3;
            }
        } while (var_r2 != ((void *) 0));
    }
    func_02057520(temp_r0);
    return (s32) var_r4;
}
