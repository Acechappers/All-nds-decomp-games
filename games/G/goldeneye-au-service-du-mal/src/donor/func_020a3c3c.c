/* compiler: 1.2/sp2p3  */
/* func_020a37ac from goldeneye-rogue-agent/src/auto/func_020a37ac.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
extern void *data_020e21a4;
void func_020a3c3c(void) {
    void *temp_r2;
    void *var_r3;

    var_r3 = data_020e21a4;
    if (var_r3 != ((void *) 0)) {
        do {
            temp_r2                                 = (*(void **) ((s8 *) (var_r3) + (0x5C)));
            (*(void **) ((s8 *) (var_r3) + (0x5C))) = ((void *) 0);
            (*(void **) ((s8 *) (var_r3) + (0x60))) = (void *) (*(void **) ((s8 *) (var_r3) + (0x5C)));
            var_r3                                  = temp_r2;
        } while (temp_r2 != ((void *) 0));
    }
    data_020e21a4 = ((void *) 0);
}
