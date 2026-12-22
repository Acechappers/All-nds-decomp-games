/* compiler: 2.0/sp1p5  */
/* InsertMBlock from blue-dragon-awakened-shadow/src/auto/InsertMBlock.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
void *func_02024844(void *arg0, void *arg1, void *arg2) {
    void *var_r3;

    (*(void **) ((s8 *) (arg1) + (8))) = arg2;
    if (arg2 != ((void *) 0)) {
        var_r3                               = (*(void **) ((s8 *) (arg2) + (0xC)));
        (*(void **) ((s8 *) (arg2) + (0xC))) = arg1;
    } else {
        var_r3                             = (*(void **) ((s8 *) (arg0) + (0)));
        (*(void **) ((s8 *) (arg0) + (0))) = arg1;
    }
    (*(void **) ((s8 *) (arg1) + (0xC))) = var_r3;
    if (var_r3 != ((void *) 0)) {
        (*(void **) ((s8 *) (var_r3) + (8))) = arg1;
    } else {
        (*(void **) ((s8 *) (arg0) + (4))) = arg1;
    }
    return arg1;
}
