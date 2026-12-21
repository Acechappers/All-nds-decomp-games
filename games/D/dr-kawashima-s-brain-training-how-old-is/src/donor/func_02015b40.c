/* compiler: 2.0/sp1p5  */
/* func_0201a154 from code-lyoko/src/auto/func_0201a154.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern void *data_020da014;
void func_02015b40(void *arg0) {
    void *var_r1;
    void *var_r2;

    var_r2 = data_020da014;
    if (var_r2 == ((void *) 0)) {
        data_020da014 = arg0;
    } else {
        var_r1 = (*(void **) ((s8 *) (var_r2) + (0x4BC)));
        if (var_r1 != ((void *) 0)) {
            do {
                var_r2 = var_r1;
                var_r1 = (*(void **) ((s8 *) (var_r1) + (0x4BC)));
            } while (var_r1 != ((void *) 0));
        }
        (*(void **) ((s8 *) (var_r2) + (0x4BC))) = arg0;
    }
    (*(s32 *) ((s8 *) (arg0) + (0x4BC))) = 0;
}
