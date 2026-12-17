/* compiler: 1.2/sp2p3  */
/* func_02095f34 from goldeneye-rogue-agent/src/auto/func_02095f34.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02023db0(void *);
extern M2C_UNK func_0202f078(void *, M2C_UNK);
extern M2C_UNK data_020be560;
void *func_020963c4(void *arg0) {
    void *temp_r0;

    (*(M2C_UNK **) ((s8 *) (arg0) + (0))) = &data_020be560;
    temp_r0                               = (*(void **) ((s8 *) (arg0) + (0x50)));
    if (temp_r0 != ((void *) 0)) {
        func_0202f078(temp_r0, 0);
    }
    func_02023db0(arg0);
    func_0202f078(arg0, 0);
    return arg0;
}
