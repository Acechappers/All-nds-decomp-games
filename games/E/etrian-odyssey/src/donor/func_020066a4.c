/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0207ba60 from sims-2-the-castaway/src/donor/func_0207ba60.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned char u8;
typedef void (*UnkIrqFunction)(void);
extern UnkIrqFunction data_027e0000[22];
typedef void (*UnkExceptionHandler)(void *context, void *arg);
extern UnkExceptionHandler data_020e563c;
extern u32 data_020e5644;
extern void func_02006520(void);
void func_020066a4(void) {
    if (0x02600000 <= (*(u32 *) 0x027ffd9c) && (*(u32 *) 0x027ffd9c) < 0x02800000) {
        data_020e5644 = (*(u32 *) 0x027ffd9c);
    } else {
        data_020e5644 = 0;
    }

    if (data_020e5644 == 0) {
        (*(u32 *) 0x027ffd9c)                            = (u32) func_02006520;
        (*(u32 *) ((u32) (u8 *) data_027e0000 + 0x3fdc)) = (u32) func_02006520;
    }

    data_020e563c = 0;
}
extern void func_02006520(void);
