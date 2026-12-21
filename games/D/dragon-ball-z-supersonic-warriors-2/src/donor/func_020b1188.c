/* compiler: 1.2/sp2p3  */
/* func_0210c11c from resident-evil-deadly-silence/src/auto/func_0210c11c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020a9bb8(void *);
extern s32 func_020aae24();
extern M2C_UNK func_020aae38(s32);
extern M2C_UNK data_020dce60;
s32 func_020b1188(void) {
    u8 *temp_r6;
    s32 temp_r5;
    u8 *temp_r4;

    temp_r6 = (u8 *) &data_020dce60;
    temp_r5 = func_020aae24();
    if ((*(s32 *) ((s8 *) (temp_r6) + (0xE0))) & 4) {
        temp_r4 = temp_r6 + 0xDC;
        do {
            func_020a9bb8(temp_r4);
        } while ((*(s32 *) ((s8 *) (temp_r6) + (0xE0))) & 4);
    }
    func_020aae38(temp_r5);
    if (*(*(s32 **) ((s8 *) (temp_r6) + (0))) == 0) {
        return 1;
    }
    return 0;
}
