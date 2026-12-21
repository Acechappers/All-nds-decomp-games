/* compiler: 2.0/sp1p5  */
/* NNSi_G3dAnmBlendMat from blue-dragon-awakened-shadow/src/auto/NNSi_G3dAnmBlendMat.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
s32 func_02018194(M2C_UNK arg0, void *arg1, u32 arg2) {
    M2C_UNK (*temp_r3)(M2C_UNK, void *, u8);
    s32 var_r0;
    u16 temp_r2;
    void *var_r5;

    var_r5 = arg1;
    var_r0 = 0;
    if (var_r5 == ((void *) 0)) {
        return 0;
    }
    do {
        if (arg2 < (u32) (*(u8 *) ((s8 *) (var_r5) + (0x19)))) {
            temp_r2 = (*(u16 *) ((s8 *) ((var_r5 + (arg2 * 2))) + (0x1A)));
            if ((temp_r2 & 0x300) == 0x100) {
                temp_r3 = (*(M2C_UNK(**)(M2C_UNK, void *, u8))((s8 *) (var_r5) + (0xC)));
                if (temp_r3 != ((void *) 0)) {
                    temp_r3(arg0, var_r5, (u8) temp_r2);
                    var_r0 = 1;
                }
            }
        }
        var_r5 = (*(void **) ((s8 *) (var_r5) + (0x10)));
    } while (var_r5 != ((void *) 0));
    return var_r0;
}
