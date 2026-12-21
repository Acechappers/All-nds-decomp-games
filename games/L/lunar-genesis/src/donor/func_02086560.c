/* compiler: 1.2/sp2p3  */
/* func_02096214 from pokemon-dash/src/auto/func_02096214.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
extern u8 data_0213f01c[];
extern u8 data_0213f028[];
extern u8 data_0213f034[];
extern u8 data_0213f3b4[];
extern void func_02085838(void *, s32);
extern void func_0208578c(void *, void *);
void func_02086560(void) {
    s32 i;
    u8 *p;
    u8 *q;
    func_02085838(data_0213f028, 0x14);
    func_02085838(data_0213f01c, 0x14);
    p = data_0213f3b4;
    for (i = 0; i < 0x10; i++) {
        p[0x2c] = 0;
        p[0x3c] = (u8) i;
        func_0208578c(data_0213f01c, p);
        p += 0x44;
    }
    q = data_0213f034;
    for (i = 0; i < 0x20; i++) {
        func_02085838(q, 0xc);
        func_02085838(q + 0xc, 0);
        *(s32 *) (q + 0x18) = 1;
        q += 0x1c;
    }
}
