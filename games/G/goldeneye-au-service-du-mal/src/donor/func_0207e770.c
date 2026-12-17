/* compiler: 1.2/sp2p3  */
/* func_0207e664 from goldeneye-rogue-agent/src/auto/func_0207e664.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02074780(M2C_UNK *);
extern M2C_UNK func_020ae1f8(M2C_UNK, M2C_UNK);
extern M2C_UNK data_020bcf31;
s32 func_0207e770(s32 arg0, s32 arg1) {
    if (arg1 == 0x59) {
        func_020ae1f8(7, 2);
        *(s32 *) 0x04001000 &= ~0xE000;
        func_02074780(&data_020bcf31);
    }
    return 1;
}
