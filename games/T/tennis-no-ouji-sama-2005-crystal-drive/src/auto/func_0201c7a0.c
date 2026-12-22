/* compiler: 1.2/sp2p3 */
/* func_02096214 from pokemon-dash/src/auto/func_02096214.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
extern u8 data_020475f0[];
extern u8 data_020475fc[];
extern u8 data_02047608[];
extern u8 data_02047988[];
extern void func_02017994(void *, s32);
extern void func_020178e8(void *, void *);
void func_0201c7a0(void) {
    s32 i;
    u8 *p;
    u8 *q;
    func_02017994(data_020475fc, 0x14);
    func_02017994(data_020475f0, 0x14);
    p = data_02047988;
    for (i = 0; i < 0x10; i++) {
        p[0x2c] = 0;
        p[0x3c] = (u8) i;
        func_020178e8(data_020475f0, p);
        p += 0x44;
    }
    q = data_02047608;
    for (i = 0; i < 0x20; i++) {
        func_02017994(q, 0xc);
        func_02017994(q + 0xc, 0);
        *(s32 *) (q + 0x18) = 1;
        q += 0x1c;
    }
}
