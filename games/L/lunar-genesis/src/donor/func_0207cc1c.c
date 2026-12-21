/* compiler: 2.0/sp1p5  */
/* func_0200fa4c from goldeneye-au-service-du-mal/src/donor/func_0200fa4c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
void func_0207cc1c(void *arg0, void *arg1) {
    void **temp_r2;
    void *temp_r3;
    void *var_r1;
    void *var_r2;

    var_r1  = arg1;
    temp_r3 = (*(void **) ((s8 *) (arg0) + (0)));
    temp_r2 = (*(void ***) ((s8 *) (arg0) + (4)));
    if (temp_r3 != ((void *) 0)) {
        (*(void ***) ((s8 *) (temp_r3) + (4))) = temp_r2;
    }
    if (temp_r2 != ((void *) 0)) {
        *temp_r2 = temp_r3;
    }
    var_r2 = (*(void **) ((s8 *) (var_r1) + (4)));
    if (var_r2 != ((void *) 0)) {
        do {
            var_r1 = var_r2;
            var_r2 = (*(void **) ((s8 *) (var_r2) + (4)));
        } while (var_r2 != ((void *) 0));
    }
    (*(void **) ((s8 *) (var_r1) + (4))) = arg0;
    (*(void **) ((s8 *) (arg0) + (0)))   = var_r1;
    (*(void ***) ((s8 *) (arg0) + (4)))  = ((void *) 0);
}
