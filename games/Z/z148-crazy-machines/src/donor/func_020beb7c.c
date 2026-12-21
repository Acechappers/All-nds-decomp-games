/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0211c624 from https://github.com/persecom/radiant-historia-decomp src/auto/main_0211C624.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
typedef unsigned int u32;
extern u8 *data_02121184;
extern u8 *data_02121184;
extern s32 func_020bafcc(void *, s32);
extern u32 func_020bafc4(void *, s32);
extern s32 func_020bb018(void *, s32);
extern u32 func_020bb00c(void *, s32);
void func_020beb7c(u8 *p) {
    u8 *texture;
    s32 mode;
    data_02121184 = p;
    mode          = *(s32 *) (*(u8 **) p + 0x14);
    if (mode == 0) {
        volatile s32 *regs = (volatile s32 *) 0x04000440;
        s32 x, y;
        u8 *a;
        u32 value = 0;
        regs[0]   = 0;
        regs[1]   = 0;
        x         = (*(s32 **) p)[0];
        y         = (*(s32 **) p)[1];
        regs[12]  = -x;
        regs[12]  = -y;
        regs[12]  = 0;
        regs[0]   = 1;
        a         = *(u8 **) (data_02121184 + 8);
        if (func_020bafcc(a, 0)) {
            value = func_020bafc4(a, 0);
        }
        *(u32 *) (p + 0x14) = value;
        {
            u8 *b      = *(u8 **) (data_02121184 + 12);
            u32 value2 = 0;
            if (func_020bb018(b, 0)) {
                value2 = func_020bb00c(b, 0);
            }
            *(u32 *) (p + 0x18) = value2;
        }
    } else {
        u32 value;
        texture = *(u8 **) (p + 8);
        if (!func_020bafcc(texture, mode)) {
            value = 0;
        } else {
            value = func_020bafc4(texture, mode);
            value >>= ((*(s32 *) (texture + 0x20) & 0x700000) >> 20) + 5;
        }
        *(u32 *) (data_02121184 + 16) = value;
    }
}
