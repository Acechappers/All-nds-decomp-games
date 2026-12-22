/* compiler: 1.2/sp2p3  */
/* func_020709d8 from children-of-mana/src/auto/func_020709d8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02027f7c(void *, M2C_UNK, s32, M2C_UNK);
void func_02028594(M2C_UNK arg0, void *arg1, M2C_UNK arg2) {
    s32 temp_r1;
    s32 var_ip;
    void *temp_r0;

    temp_r0 = (*(void **) ((s8 *) (arg1) + (8)));
    var_ip  = (*(s32 *) ((s8 *) (arg1) + (0)));
    temp_r1 = (*(u16 *) ((s8 *) (temp_r0) + (4))) << 0xC;
    if (var_ip >= temp_r1) {
        var_ip = temp_r1 - 1;
    } else if (var_ip < 0) {
        var_ip = 0;
    }
    func_02027f7c(temp_r0, arg2, var_ip, arg0);
}
