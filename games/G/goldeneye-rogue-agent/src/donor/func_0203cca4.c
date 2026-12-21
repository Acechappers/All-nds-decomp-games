/* compiler: 1.2/sp2p3  */
/* func_0207347c from children-of-mana/src/auto/func_0207347c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
s32 func_0203cca4(void **arg0, void **arg1, s32 arg2, s32 arg3) {
    void *temp_lr;
    void *temp_r1;

    temp_lr = *arg1;
    if (temp_lr != ((void *) 0)) {
        *arg1 = (*(void **) ((s8 *) (temp_lr) + (0xC)));
    }
    if (temp_lr != ((void *) 0)) {
        (*(s32 *) ((s8 *) (temp_lr) + (0)))     = arg2;
        (*(s32 *) ((s8 *) (temp_lr) + (4)))     = arg3;
        (*(s32 *) ((s8 *) (temp_lr) + (8)))     = 0;
        (*(void **) ((s8 *) (temp_lr) + (0xC))) = ((void *) 0);
        temp_r1                                 = *arg0;
        if (temp_r1 != ((void *) 0)) {
            (*(void **) ((s8 *) (temp_r1) + (8))) = temp_lr;
        }
        (*(void **) ((s8 *) (temp_lr) + (0xC))) = (void *) *arg0;
        (*(s32 *) ((s8 *) (temp_lr) + (8)))     = 0;
        *arg0                                   = temp_lr;
        return 1;
    }
    return 0;
}
