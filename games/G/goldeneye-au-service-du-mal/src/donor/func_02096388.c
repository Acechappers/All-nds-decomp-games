/* compiler: 1.2/sp2p3  */
/* func_02095ef8 from goldeneye-rogue-agent/src/auto/func_02095ef8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02023db0(void *);
extern M2C_UNK func_0202f078(s32, M2C_UNK);
extern M2C_UNK data_020be560;
void *func_02096388(void *arg0) {
    s32 temp_r0;

    (*(M2C_UNK **) ((s8 *) (arg0) + (0))) = &data_020be560;
    temp_r0                               = (*(s32 *) ((s8 *) (arg0) + (0x50)));
    if (temp_r0 != 0) {
        func_0202f078(temp_r0, 0);
    }
    func_02023db0(arg0);
    return arg0;
}
