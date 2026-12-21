/* compiler: 1.2/sp2p3  */
/* func_0207405c from children-of-mana/src/auto/func_0207405c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void *func_0203bd68(s32, M2C_UNK);
extern M2C_UNK func_0203bd80(s32, void *);
extern M2C_UNK func_0203e200(s32);
extern M2C_UNK data_020e3388;
s32 func_0203c960(s32 arg0, void *arg1) {
    s32 temp_r5;
    void *temp_r0;

    temp_r5 = (arg0 * 0x24) + (s32) &data_020e3388;
    temp_r0 = func_0203bd68(temp_r5 + 0xC, 0);
    if (temp_r0 == ((void *) 0)) {
        return 0;
    }
    func_0203bd80(temp_r5 + 0xC, temp_r0);
    (*(void **) ((s8 *) (temp_r0) + (0xC))) = arg1;
    (*(void **) ((s8 *) (arg1) + (8)))      = temp_r0;
    func_0203e200((*(s32 *) ((s8 *) (temp_r0) + (8))));
    return (*(s32 *) ((s8 *) (temp_r0) + (8)));
}
