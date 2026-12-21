/* compiler: 1.2/sp2p3  */
/* func_02074af8 from children-of-mana/src/auto/func_02074af8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0207d3e0(s32, M2C_UNK, s32, M2C_UNK);
extern M2C_UNK func_0207f3ec(void *);
extern M2C_UNK func_0207f404(void *);
s32 func_0209b55c(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    func_0207d3e0((*(s32 *) ((s8 *) (arg0) + (0x44))), 0, 1 << (*(s32 *) ((s8 *) (arg0) + (0x40))), 0);
    temp_r0_2 = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x24))) << 0x1E) >> 0x1F;
    if (temp_r0_2 != 0) {
        return temp_r0_2;
    }
    func_0207f404(arg0 + 8);
    func_0207f3ec(arg0 + 0x14);
    temp_r0                             = (*(s32 *) ((s8 *) (arg0) + (0x24))) | 2;
    (*(s32 *) ((s8 *) (arg0) + (0x24))) = temp_r0;
    return temp_r0;
}
