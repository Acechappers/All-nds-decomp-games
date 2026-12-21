/* compiler: 1.2/sp3  */
/* func_0200458c from heroes-of-mana/src/auto/func_0200458c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_020e4ab4;
extern void func_0208f0a0(void *arg0, s32 arg1);
void func_0208f630(s32 param_1, s32 param_2, s32 param_3) {
    s32 i;
    u8 *entry;

    entry = (u8 *) &data_020e4ab4;
    for (i = 0; i < 0x10; i++) {
        if (entry[0x2C] != 0) {
            if (*(u16 *) (entry + 0x34) == 2) {
                if (*(u16 *) (entry + 0x38) == param_1) {
                    if (*(u16 *) (entry + 0x3A) == param_2) {
                        func_0208f0a0(entry, param_3);
                    }
                }
            }
        }
        entry += 0x44;
    }
}
