/* compiler: 1.2/sp2p3  */
/* func_020a2620 from goldeneye-rogue-agent/src/auto/func_020a2620.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02023db0(void *);
extern M2C_UNK func_02024f0c(s32);
extern M2C_UNK func_02024f64(s32);
extern M2C_UNK func_0202f078(void *, M2C_UNK);
extern M2C_UNK data_020bec3c;
extern M2C_UNK data_020bec8c;
extern s32 data_020c3034;
void *func_020a2ab0(void *arg0) {
    void *temp_r1;
    void *temp_r2;

    (*(M2C_UNK **) ((s8 *) (arg0) + (0)))  = &data_020bec3c;
    temp_r2                                = (*(void **) ((s8 *) (arg0) + (0x4C)));
    (*(s32 *) ((s8 *) (temp_r2) + (0xC8))) = (s32) (data_020c3034 + 0xE8);
    (*(s32 *) ((s8 *) (temp_r2) + (0xCC))) = (s32) (data_020c3034 + 0x18);
    func_02024f0c(data_020c3034);
    func_02024f64(data_020c3034);
    (*(M2C_UNK **) ((s8 *) (arg0) + (0))) = &data_020bec8c;
    temp_r1                               = (*(void **) ((s8 *) (arg0) + (0x4C)));
    if (temp_r1 != ((void *) 0)) {
        (*(s32 *) ((s8 *) (temp_r1) + (0xC4))) = 0;
    }
    func_02023db0(arg0);
    func_0202f078(arg0, 0);
    return arg0;
}
