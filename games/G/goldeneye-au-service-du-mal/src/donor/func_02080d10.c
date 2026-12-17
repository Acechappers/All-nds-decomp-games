/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02080c4c from goldeneye-rogue-agent/src/auto/func_02080c4c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0202e334();
extern s32 func_0205d044();
extern s32 func_0206e324();
extern M2C_UNK func_0208186c();
extern M2C_UNK data_020bccef;
extern M2C_UNK data_020bcf52;
extern M2C_UNK data_020ddc14;
void func_02080d10(void) {
    M2C_UNK saved_reg_r4;
    s32 temp_ip;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r4;

    var_r4 = saved_reg_r4;
    func_0208186c();
    switch ((*(u8 *) ((s8 *) (&data_020ddc14) + (3)))) {
        default:
            break;
        case 0:
            var_r4 = func_0205d044(0x48D5DA33);
            break;
        case 1:
            var_r4 = func_0205d044(0x8A9C6A5D);
            break;
        case 2:
            var_r4 = func_0205d044(0x170DDDC0);
            break;
        case 3:
            var_r4 = func_0205d044(0xF042D508);
            break;
    }
    func_0202e334(0x12, 4, 7, (M2C_UNK *) var_r4);
    if ((*(u8 *) ((s8 *) (&data_020ddc14) + (0))) & 2) {
        var_r0 = func_0205d044(0x100AFFCD);
    } else {
        var_r0 = func_0205d044(0xF154F921);
    }
    func_0202e334(0x12, 6, 7, &data_020bccef, var_r0);
    if (func_0206e324() != 0) {
        func_0202e334(0x12, 8, 6, &data_020bccef, func_0205d044(0x100AFFA1));
    } else {
        if ((*(u8 *) ((s8 *) (&data_020ddc14) + (0))) & 4) {
            var_r0_2 = func_0205d044(0x100AFFCD);
        } else {
            var_r0_2 = func_0205d044(0xF154F921);
        }
        func_0202e334(0x12, 8, 7, &data_020bccef, var_r0_2);
    }
    if ((*(u8 *) ((s8 *) (&data_020ddc14) + (0))) & 8) {
        var_r0_3 = func_0205d044(0x100AFFCD);
    } else {
        var_r0_3 = func_0205d044(0xF154F921);
    }
    func_0202e334(0x12, 0xA, 7, &data_020bccef, var_r0_3);
    temp_ip = (*(u16 *) ((s8 *) (&data_020ddc14) + (4))) * 0x64;
    func_0202e334(0x12, 0xC, 7, &data_020bcf52, (s32) (temp_ip + ((u32) (temp_ip >> 0xB) >> 0x14)) >> 0xC);
}
