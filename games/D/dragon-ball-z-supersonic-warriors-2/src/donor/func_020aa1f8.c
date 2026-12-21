/* compiler: 1.2/sp2p3  */
/* func_0205b64c from children-of-mana/src/auto/func_0205b64c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
extern s32 func_020aa0f0();
extern s32 func_020aa124();
extern s32 func_020aa270();
extern s32 data_020d50e8;
s32 func_020aa1f8(void) {
    s32 temp_r4;
    s32 var_r2;

    if (data_020d50e8 == -1) {
        temp_r4 = func_020aa124();
        if (func_020aa270() != 0) {
            var_r2 = temp_r4 | 0x10000000;
        } else if (func_020aa0f0() != 0) {
            var_r2 = temp_r4 | 0x40000000;
        } else if (temp_r4 & 0x01000000) {
            var_r2 = temp_r4 | 0x20000000;
        } else {
            var_r2 = temp_r4 | 0x80000000;
        }
        data_020d50e8 = var_r2 | *(u16 *) 0x027FFFFA;
    }
    return data_020d50e8;
}
