/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* CARDi_ReadRomSyncCore from https://github.com/kh-recoded-decomp/kh-recoded-decomp
 * eu/libs/nitro/card/calls/CARDi_ReadRomSyncCore.c (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
typedef struct {
    u8 pad_00[0xc];
    void *callback;
} Registry;
typedef void (*Callback)(int, u32, u32, u32);
extern Registry data_0217f800;
extern void func_02082318(void);
extern void func_02082b1c(void);
extern void func_020823e0(int mode);
extern void *data_0217f1c0;
void func_020827a4(int base) {
    Callback callback = (Callback) data_0217f800.callback;
    u32 val500        = *(u32 *) (base + 0x500);
    u32 val4fc        = *(u32 *) (base + 0x4fc);
    u32 val504        = *(u32 *) (base + 0x504);

    callback(0, val500, val4fc, val504);
    func_02082318();
    func_02082b1c();
    func_020823e0(8);
    *(u32 *) data_0217f1c0 = 0;
}
