/* compiler: 1.2/sp2p3  */
/* func_020acfb4 from goldeneye-rogue-agent/src/auto/func_020acfb4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02040674(M2C_UNK);
extern M2C_UNK func_020ac908();
extern M2C_UNK func_020ad554(void *);
extern M2C_UNK func_020ad91c(void *);
extern s32 data_020e2310;
void func_020ad4fc(void *arg0, M2C_UNK arg1) {
    if ((*(s32 *) ((s8 *) (arg0) + (0))) != 0) {
        func_020ac908(arg0);
    }
    data_020e2310                       = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x10))) = func_02040674(arg1);
    func_020ad91c(arg0);
    func_020ad554(arg0);
}
