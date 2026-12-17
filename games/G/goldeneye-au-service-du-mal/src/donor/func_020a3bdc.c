/* compiler: 1.2/sp2p3  */
/* func_020a374c from goldeneye-rogue-agent/src/auto/func_020a374c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern void *data_020e21a4;
void func_020a3bdc(void *arg0) {
    void *temp_r1;
    void *var_ip;

    var_ip = data_020e21a4;
    if (data_020e21a4 != ((void *) 0)) {
    loop_1:
        if (var_ip == arg0) {
            return;
        }
        if ((*(s32 *) ((s8 *) (var_ip) + (0xC))) == (*(s32 *) ((s8 *) (arg0) + (0xC)))) {
            return;
        }
        var_ip = (*(void **) ((s8 *) (var_ip) + (0x5C)));
        if (var_ip == ((void *) 0)) {
            goto block_6;
        }
        goto loop_1;
    }
block_6:
    (*(void **) ((s8 *) (arg0) + (0x5C))) = (void *) data_020e21a4;
    (*(s32 *) ((s8 *) (arg0) + (0x60)))   = 0;
    data_020e21a4                         = arg0;
    temp_r1                               = (*(void **) ((s8 *) (arg0) + (0x5C)));
    if (temp_r1 != ((void *) 0)) {
        (*(void **) ((s8 *) (temp_r1) + (0x60))) = arg0;
    }
}
