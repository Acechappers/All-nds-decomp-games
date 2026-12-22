/* compiler: 1.2/sp2p3  */
/* func_02013c9c from code-lyoko/src/auto/func_02013c9c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02007cc0(s32);
extern M2C_UNK func_02007e70();
extern s32 func_0200dad4();
extern M2C_UNK func_0200f60c(M2C_UNK, M2C_UNK);
void func_0200f6e0(void) {
    s32 var_r0;
    s32 var_r5;

    var_r5 = 1;
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) != 0) {
        var_r0 = func_0200dad4();
        if (var_r0 == 4) {
            do {
                func_02007cc0(0xA3A47);
                var_r0 = func_0200dad4();
            } while (var_r0 == 4);
        }
        if (var_r0 == 0) {
            var_r5 = 0;
        }
    }
    if (var_r5 != 0) {
        func_0200f60c(1, 1);
    }
    func_02007e70();
}
