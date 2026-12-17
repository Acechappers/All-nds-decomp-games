/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* PMi_SetLCDPower_020108a0 from https://github.com/kh-recoded-decomp/kh-recoded-decomp
 * src/arm9/library_nitro_spi/PMi_SetLCDPower_020108a0.c (license: MIT), reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned long u32;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef int BOOL;
typedef struct PMiWork {
    u32 pad_00;
    u32 lcdOffCount;
    u32 lcdOnCount;
    u32 pad_0c[2];
    u32 ampStatus;
} PMiWork;
extern PMiWork data_02181de0;
extern void func_02089f50(u32 cycles);
extern void func_02089f6c(void);
extern u32 func_0208c794(u32 led, void *callback, void *arg);
extern u32 func_0208c7f8(u32 led);
extern u32 func_0208c97c(u32 status);
BOOL func_0208cddc(int sw, u32 led, BOOL skip, BOOL isSync) {
    switch (sw) {
        case 1:
            if (!skip && (*(vu32 *) 0x02fffc3c) - data_02181de0.lcdOffCount <= 7) {
                return 0;
            }
            if (led != 0) {
                if (isSync) {
                    while (func_0208c7f8(led) != 0) {
                        func_02089f50(0x51d23);
                    }
                } else {
                    while (func_0208c794(led, ((void *) 0), ((void *) 0)) != 0) {
                        func_02089f50(0x51d23);
                    }
                }
            }
            (*(vu16 *) 0x04000304) |= 1;
            while (func_0208c97c(data_02181de0.ampStatus) != 0) {
                func_02089f50(0x51d23);
            }
            break;
        case 0:
            while (func_0208c97c(0) != 0) {
                func_02089f50(0x51d23);
            }
            if ((*(vu32 *) 0x02fffc3c) - data_02181de0.lcdOnCount <= 2) {
                func_02089f6c();
                func_02089f6c();
            }

            (*(vu16 *) 0x04000304) &= ~1;

            data_02181de0.lcdOffCount = (*(vu32 *) 0x02fffc3c);
            if (led != 0) {
                if (isSync) {
                    while (func_0208c7f8(led) != 0) {
                        func_02089f50(0x51d23);
                    }
                } else {
                    while (func_0208c794(led, ((void *) 0), ((void *) 0)) != 0) {
                        func_02089f50(0x51d23);
                    }
                }
            }
            break;
    }
    return 1;
}
