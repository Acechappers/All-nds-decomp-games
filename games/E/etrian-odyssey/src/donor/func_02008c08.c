/* compiler: 1.2/sp2p3  */
/* func_020643fc from children-of-mana/src/auto/func_020643fc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02005b50(void *, M2C_UNK);
extern M2C_UNK func_02007ee0();
extern M2C_UNK func_02007ef4();
void func_02008c08(void *arg0) {
    void *temp_r6;
    void *var_r0;

    func_02007ef4();
    var_r0 = (*(void **) ((s8 *) (arg0) + (0x18)));
    if (var_r0 != ((void *) 0)) {
        do {
            temp_r6                              = (*(void **) ((s8 *) (var_r0) + (4)));
            (*(s32 *) ((s8 *) (var_r0) + (0)))   = 0;
            (*(void **) ((s8 *) (var_r0) + (4))) = ((void *) 0);
            func_02005b50(var_r0, 8);
            var_r0 = temp_r6;
        } while (temp_r6 != ((void *) 0));
    }
    func_02007ee0();
}
