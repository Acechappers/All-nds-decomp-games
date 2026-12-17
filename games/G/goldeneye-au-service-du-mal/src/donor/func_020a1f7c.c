/* compiler: 1.2/sp2p3  */
/* func_020a1aec from goldeneye-rogue-agent/src/auto/func_020a1aec.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02023db0(void *);
extern M2C_UNK func_0202f078(void *, M2C_UNK);
extern M2C_UNK data_020bebec;
extern M2C_UNK data_020bec8c;
void *func_020a1f7c(void *arg0) {
    void *temp_r0;
    void *temp_r1;

    (*(M2C_UNK **) ((s8 *) (arg0) + (0))) = &data_020bebec;
    temp_r0                               = (*(void **) ((s8 *) (arg0) + (0x68)));
    if (temp_r0 != ((void *) 0)) {
        func_0202f078(temp_r0, 0);
    }
    (*(M2C_UNK **) ((s8 *) (arg0) + (0))) = &data_020bec8c;
    temp_r1                               = (*(void **) ((s8 *) (arg0) + (0x4C)));
    if (temp_r1 != ((void *) 0)) {
        (*(s32 *) ((s8 *) (temp_r1) + (0xC4))) = 0;
    }
    func_02023db0(arg0);
    func_0202f078(arg0, 0);
    return arg0;
}
