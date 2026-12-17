/* compiler: 1.2/sp2p3  */
/* func_02050ddc from goldeneye-rogue-agent/src/auto/func_02050ddc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02023db0(void *);
extern M2C_UNK func_0202f078(void *, M2C_UNK);
extern M2C_UNK func_02031cc0(s32);
extern M2C_UNK func_02031d94(s32);
extern M2C_UNK func_020ac908(void *);
extern M2C_UNK data_020bbfbc;
void *func_02050dc4(void *arg0) {
    (*(M2C_UNK **) ((s8 *) (arg0) + (0))) = &data_020bbfbc;
    func_020ac908(arg0 + 0x5C);
    func_02031cc0((*(s32 *) ((s8 *) (arg0) + (0x58))));
    func_02031d94((*(s32 *) ((s8 *) (arg0) + (0x58))));
    func_02023db0(arg0);
    func_0202f078(arg0, 0);
    return arg0;
}
