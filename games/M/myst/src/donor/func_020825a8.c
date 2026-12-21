/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020109f4 from https://github.com/persecom/radiant-historia-decomp src/auto/main_020101F8.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern void func_02082318(void);
extern void func_02082b1c();
extern u8 data_0217f1c0[1312];
extern void func_020878b4(u32);
extern void _Z29AcknowledgeSpecificInterruptsj(u32);
extern u8 data_0217f800[16];
extern u8 data_0217f1c0[1312];
void func_020822e4(u32 arg0);
void func_02082318(void);
extern void func_020822e4(u32);
#pragma optimization_level 3
#pragma opt_propagation on
void func_020825a8(void) {
    u32 *p = *(u32 **) (data_0217f800 + 8);
    if (p == ((void *) 0)) {
        return;
    }
    p[3] += 0x200;
    p[4] += 0x200;
    p[5] -= 0x200;
    if (p[5] != 0) {
        func_020822e4(p[3]);
        return;
    }
    {
        void (**fn)(u32) = *(void (***)(u32))(data_0217f1c0 + 0x50c);
        fn[1](*(u32 *) (data_0217f1c0 + 0x508));
    }
    func_020878b4(0x80000);
    _Z29AcknowledgeSpecificInterruptsj(0x80000);
    *(u32 **) (data_0217f800 + 8) = ((void *) 0);
    func_02082318();
    func_02082b1c();
    if (p[1] != 0) {
        ((void (*)(u32)) p[1])(p[2]);
    }
}
extern u8 data_0217f1c0[1312];
void func_02082b1c(u32 arg0);
