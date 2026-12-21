/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02010a94 from https://github.com/persecom/radiant-historia-decomp src/auto/main_020101F8.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 data_0217f1c0[1312];
extern void _Z29AcknowledgeSpecificInterruptsj(u32);
extern void _Z24EnableSpecificInterruptsj(u32);
extern u32 _Z20DisableIRQInterruptsv(void);
extern void _Z20SetIRQInterruptStatei(u32);
extern void _Z19SetInterruptHandlerjPKv(u32, void *);
extern u8 data_0217f800[16];
extern u8 data_0217f1c0[1312];
void func_020822e4(u32 arg0);
extern void func_020822e4(u32);
void func_020825a8(void);
void func_02082648(u8 *arg0) {
    u32 bak                       = _Z20DisableIRQInterruptsv();
    *(u32 **) (data_0217f800 + 8) = arg0;
    _Z19SetInterruptHandlerjPKv(0x80000, func_020825a8);
    _Z29AcknowledgeSpecificInterruptsj(0x80000);
    _Z24EnableSpecificInterruptsj(0x80000);
    _Z20SetIRQInterruptStatei(bak);
    {
        void (**fn)(u32, u32, u32, u32) = *(void (***)(u32, u32, u32, u32))(data_0217f1c0 + 0x50c);
        fn[0](*(u32 *) (data_0217f1c0 + 0x508), 0x4100010, *(u32 *) (arg0 + 0x10), 0x200);
    }
    func_020822e4(*(u32 *) (arg0 + 0xc));
}
extern u8 data_0217f1c0[1312];
