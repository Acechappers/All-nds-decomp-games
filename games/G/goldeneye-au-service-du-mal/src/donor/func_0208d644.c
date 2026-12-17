/* compiler: 1.2/sp2p3  */
/* func_0208d1a0 from goldeneye-rogue-agent/src/auto/func_0208d1a0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0202f078(void *, M2C_UNK);
extern M2C_UNK func_020319b4(void *);
extern M2C_UNK func_02032a34(void *);
extern M2C_UNK func_02091180(M2C_UNK);
extern M2C_UNK data_020bd864;
void *func_0208d644(void *arg0) {
    (*(M2C_UNK **) ((s8 *) (arg0) + (0))) = &data_020bd864;
    if (((*(s32 *) ((s8 *) (arg0) + (0x144))) != 0) && ((*(s32 *) ((s8 *) (arg0) + (0x148))) != 0)) {
        func_02091180(0x40);
    }
    func_02032a34(arg0 + 0x100);
    func_02032a34(arg0 + 0xE4);
    func_020319b4(arg0);
    func_0202f078(arg0, 0);
    return arg0;
}
