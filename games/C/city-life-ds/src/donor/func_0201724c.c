/* compiler: 2.0/sp1p5  */
/* addLink_ from blue-dragon-awakened-shadow/src/auto/addLink_.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
void func_0201724c(void **arg0, void *arg1) {
    void *var_ip;
    void *var_r2;
    void *var_r3;

    var_ip = *arg0;
    if (var_ip == ((void *) 0)) {
        *arg0 = arg1;
        return;
    }
    var_r2 = (*(void **) ((s8 *) (var_ip) + (0x10)));
    if (var_r2 == ((void *) 0)) {
        if ((u32) (*(u8 *) ((s8 *) (var_ip) + (0x18))) > (u32) (*(u8 *) ((s8 *) (arg1) + (0x18)))) {
            var_r3 = arg1;
            if ((*(s32 *) ((s8 *) (arg1) + (0x10))) != 0) {
                do {
                    var_r3 = (*(void **) ((s8 *) (var_r3) + (0x10)));
                } while ((*(s32 *) ((s8 *) (var_r3) + (0x10))) != 0);
            }
            (*(void **) ((s8 *) (var_r3) + (0x10))) = var_ip;
            *arg0                                   = arg1;
            return;
        }
        (*(void **) ((s8 *) (var_ip) + (0x10))) = arg1;
        return;
    }
    while (var_r2 != ((void *) 0)) {
        if ((u32) (*(u8 *) ((s8 *) (var_r2) + (0x18))) >= (u32) (*(u8 *) ((s8 *) (arg1) + (0x18)))) {
            var_r3 = arg1;
            if ((*(s32 *) ((s8 *) (arg1) + (0x10))) != 0) {
                do {
                    var_r3 = (*(void **) ((s8 *) (var_r3) + (0x10)));
                } while ((*(s32 *) ((s8 *) (var_r3) + (0x10))) != 0);
            }
            (*(void **) ((s8 *) (var_ip) + (0x10))) = arg1;
            (*(void **) ((s8 *) (var_r3) + (0x10))) = var_r2;
            return;
        }
        var_ip = var_r2;
        var_r2 = (*(void **) ((s8 *) (var_r2) + (0x10)));
    }
    (*(void **) ((s8 *) (var_ip) + (0x10))) = arg1;
}
