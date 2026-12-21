/* compiler: 2.0/sp1p5  */
/* NNSi_G3dAnmCalcNsBca from blue-dragon-awakened-shadow/src/auto/NNSi_G3dAnmCalcNsBca.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0201bebc(void *, M2C_UNK, s32, M2C_UNK);
void func_0201bbd8(M2C_UNK arg0, void *arg1, M2C_UNK arg2) {
    s32 var_ip;
    u16 temp_r1;
    void *temp_r0;

    temp_r0 = (*(void **) ((s8 *) (arg1) + (8)));
    var_ip  = (*(s32 *) ((s8 *) (arg1) + (0)));
    temp_r1 = (*(u16 *) ((s8 *) (temp_r0) + (4)));
    if (var_ip >= (s32) (temp_r1 << 0xC)) {
        var_ip = (temp_r1 << 0xC) - 1;
    } else if (var_ip < 0) {
        var_ip = 0;
    }
    func_0201bebc(temp_r0, arg2, var_ip, arg0);
}
