/* compiler: 1.2/sp2p3  */
/* func_020b0604 from goldeneye-rogue-agent/src/auto/func_020b0604.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_020bf3c0;
extern void *data_020e2988;
extern void *data_020e298c;
void func_020b0b4c(void *arg0) {
    (*(M2C_UNK **) ((s8 *) (arg0) + (0))) = &data_020bf3c0;
    (*(s32 *) ((s8 *) (arg0) + (0xC)))    = 0;
    (*(s32 *) ((s8 *) (arg0) + (8)))      = 0;
    if (data_020e2988 == ((void *) 0)) {
        data_020e2988                      = arg0;
        data_020e298c                      = arg0;
        (*(s32 *) ((s8 *) (arg0) + (0xC))) = 0;
        return;
    }
    (*(void **) ((s8 *) (data_020e298c) + (0xC))) = arg0;
    data_020e298c                                 = arg0;
}
