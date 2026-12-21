/* compiler: 2.0/sp1p5  */
/* NNS_FndFreeByStateToFrmHeap from blue-dragon-awakened-shadow/src/auto/NNS_FndFreeByStateToFrmHeap.c (same code in another
 * game of this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
s32 func_02020f58(void *arg0, s32 arg1) {
    void *var_r3;

    var_r3 = (*(void **) ((s8 *) (arg0) + (0x2C)));
    if ((arg1 != 0) && (var_r3 != ((void *) 0))) {
    loop_4:
        if ((*(s32 *) ((s8 *) (var_r3) + (0))) != arg1) {
            var_r3 = (*(void **) ((s8 *) (var_r3) + (0xC)));
            if (var_r3 != ((void *) 0)) {
                goto loop_4;
            }
        }
    }
    if (var_r3 == ((void *) 0)) {
        return 0;
    }
    (*(s32 *) ((s8 *) (arg0) + (0x24)))   = (s32) (*(s32 *) ((s8 *) (var_r3) + (4)));
    (*(s32 *) ((s8 *) (arg0) + (0x28)))   = (s32) (*(s32 *) ((s8 *) (var_r3) + (8)));
    (*(void **) ((s8 *) (arg0) + (0x2C))) = (void *) (*(void **) ((s8 *) (var_r3) + (0xC)));
    return 1;
}
