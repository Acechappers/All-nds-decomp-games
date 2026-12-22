/* compiler: 1.2/sp3  */
/* func_0205af48 from club-house-games/src/auto/func_0205af48.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef short s16;
typedef long s32;
extern u8 data_02038ca4[];
extern u8 data_02038c98[];
extern u8 data_02038cb0[];
extern u8 data_020390f0[];
extern void func_0202418c(void *, s16);
extern void func_02024100(void *, void *);
void func_02021e1c(void) {
    s32 i;
    u8 *p;
    func_0202418c(data_02038ca4, 0x14);
    func_0202418c(data_02038c98, 0x14);
    p = data_02038cb0;
    for (i = 0; i < 0x10; i++) {
        p[0x2c] = 0;
        p[0x3c] = i;
        func_02024100(data_02038c98, p);
        p += 0x44;
    }
    p = data_020390f0;
    for (i = 0; i < 0x20; i++) {
        func_0202418c(p, 0xc);
        func_0202418c(p + 0xc, 0);
        p[0x20]             = 0x7f;
        *(s32 *) (p + 0x18) = 1;
        *(s32 *) (p + 0x1c) = 0;
        p += 0x24;
    }
}
