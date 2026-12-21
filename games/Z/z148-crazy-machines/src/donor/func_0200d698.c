/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02082980 from myst/src/donor/func_02082980.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long u32;
typedef struct CARDRomHeader {
    u8 reserved000[0x80];
    u32 romSize;
} CARDRomHeader;
typedef int (*CARDReadRomFunction)(void *argument, void *buffer, u32 offset, u32 length);
typedef struct CARDRomState {
    u32 romBase;
    u8 reserved004[8];
    CARDReadRomFunction readRom;
} CARDRomState;
extern CARDRomState data_02108140;
extern u8 data_0210816c[0x88];
extern int func_020059e4(void);
extern const CARDRomHeader *func_0200c238(void);
extern int func_02003660(void);
extern void func_0200c244(u16 lockId);
extern int func_0200d1a8(void *argument, void *buffer, u32 offset, u32 length);
extern void func_0200c2b4(u16 lockId);
extern void func_020036b8(u16 lockId);
void func_0200d698(void) {
    data_02108140.readRom = func_0200d1a8;

    if (func_020059e4() == 1 && func_0200c238()->romSize != 0) {
        u16 lockId = (u16) func_02003660();

        func_0200c244(lockId);
        (void) func_0200d1a8(0, data_0210816c, func_0200c238()->romSize, 0x88);
        func_0200c2b4(lockId);
        func_020036b8(lockId);
    }
}
