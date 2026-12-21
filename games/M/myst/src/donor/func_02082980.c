/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* CARDi_InitRom from https://github.com/Yokimitsuro/khrecoded-decomp libs/nitro/card/calls/CARDi_InitRom.c (license: CC0-1.0),
 * reused by tools/donor_match.py */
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
extern CARDRomState data_0217f800;
extern u8 data_0217f82c[0x88];
extern int func_02089f88(void);
extern const CARDRomHeader *func_02081518(void);
extern int func_02087c8c(void);
extern void func_02081524(u16 lockId);
extern int func_0208248c(void *argument, void *buffer, u32 offset, u32 length);
extern void func_0208158c(u16 lockId);
extern void func_02087ce4(u16 lockId);
void func_02082980(void) {
    data_0217f800.readRom = func_0208248c;

    if (func_02089f88() == 1 && func_02081518()->romSize != 0) {
        u16 lockId = (u16) func_02087c8c();

        func_02081524(lockId);
        (void) func_0208248c(0, data_0217f82c, func_02081518()->romSize, 0x88);
        func_0208158c(lockId);
        func_02087ce4(lockId);
    }
}
