/* compiler: 1.2/sp2p3  */
/* func_020a3910 from goldeneye-rogue-agent/src/auto/func_020a3910.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
extern s32 func_02024524();
extern void *data_020e21a4;
s32 func_020a3da0(void *arg0, u32 arg1) {
    void *temp_r2;
    void *temp_r2_2;

    switch (arg1) {
        case 0xD8FE0306:
            (*(s32 *) ((s8 *) (arg0) + (0x54))) = 1;
            return 1;
        case 0x7597D7EB:
            (*(s32 *) ((s8 *) (arg0) + (0x54))) = 0;
            return 1;
        case 0x6034794A:
            (*(s32 *) ((s8 *) (arg0) + (0x54))) = 2;
            return 1;
        case 0x77F979AB:
            temp_r2 = (*(void **) ((s8 *) (arg0) + (0x60)));
            if (temp_r2 != ((void *) 0)) {
                (*(void **) ((s8 *) (temp_r2) + (0x5C))) = (void *) (*(void **) ((s8 *) (arg0) + (0x5C)));
            }
            temp_r2_2 = (*(void **) ((s8 *) (arg0) + (0x5C)));
            if (temp_r2_2 != ((void *) 0)) {
                (*(void **) ((s8 *) (temp_r2_2) + (0x60))) = (void *) (*(void **) ((s8 *) (arg0) + (0x60)));
            }
            if (arg0 == data_020e21a4) {
                data_020e21a4 = (*(void **) ((s8 *) (arg0) + (0x5C)));
            }
            (*(void **) ((s8 *) (arg0) + (0x60))) = ((void *) 0);
            (*(void **) ((s8 *) (arg0) + (0x5C))) = ((void *) 0);
            return 1;
        default:
            return func_02024524();
    }
}
