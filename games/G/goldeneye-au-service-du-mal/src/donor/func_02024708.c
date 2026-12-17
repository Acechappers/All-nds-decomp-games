/* compiler: 1.2/sp2p3  */
/* func_02024708 from goldeneye-rogue-agent/src/auto/func_02024708.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020247e4(void *, s32, void (*)(void *));
extern M2C_UNK func_02024848();
void func_02024708(void *arg0) {
    s32 temp_r1;
    void *temp_r4;

    temp_r4 = (*(void **) ((s8 *) (arg0) + (4)));
    func_02024848();
    (*(void **) ((s8 *) (arg0) + (4))) = ((void *) 0);
    if (temp_r4 == ((void *) 0)) {
        return;
    }
    temp_r1 = (*(s32 *) ((s8 *) (temp_r4) + (4)));
    if (temp_r1 == 0) {
        return;
    }
    func_020247e4(arg0, temp_r1, func_02024708);
}
