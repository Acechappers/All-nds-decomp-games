/* compiler: 2.0/sp1p5  */
/* func_0201a498 from code-lyoko/src/auto/func_0201a498.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
extern void *data_020e18b8;
u8 func_0209cf50(void) {
    s32 var_ip;
    s32 var_r1;
    s32 var_r2;
    s32 var_r3;

    if ((*(u16 *) ((s8 *) (data_020e18b8) + (0x12))) != 0) {
        var_r2 = 2;
    } else {
        var_r2 = 0;
    }
    if ((*(u16 *) ((s8 *) (data_020e18b8) + (0xE))) != 0) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    if ((*(u16 *) ((s8 *) (data_020e18b8) + (0x14))) != 0) {
        var_ip = 4;
    } else {
        var_ip = 0;
    }
    if ((*(u16 *) ((s8 *) (data_020e18b8) + (0x16))) != 0) {
        var_r1 = 8;
    } else {
        var_r1 = 0;
    }
    return (u8) (var_r1 | (var_ip | (var_r3 | var_r2)));
}
