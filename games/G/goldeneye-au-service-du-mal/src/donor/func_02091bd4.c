/* compiler: 1.2/sp2p3  */
/* func_02091744 from goldeneye-rogue-agent/src/auto/func_02091744.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0202f078(void *, M2C_UNK);
extern M2C_UNK func_020319b4(void *);
extern M2C_UNK data_020be4a0;
void *func_02091bd4(void *arg0) {
    (*(M2C_UNK **) ((s8 *) (arg0) + (0))) = &data_020be4a0;
    func_0202f078((*(void **) ((s8 *) (arg0) + (0xF8))), 0);
    func_020319b4(arg0);
    func_0202f078(arg0, 0);
    return arg0;
}
