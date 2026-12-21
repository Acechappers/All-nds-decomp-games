/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02079918 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/os/os_exception.c (license: none), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned char u8;
typedef void (*UnkIrqFunction)(void);
extern UnkIrqFunction data_027e0000[22];
typedef void (*UnkExceptionHandler)(void *context, void *arg);
extern UnkExceptionHandler data_020c5990;
extern u32 data_020c5998;
extern void func_0207b8dc(void);
void func_0207ba60(void) {
    if (0x02600000 <= (*(u32 *) 0x027ffd9c) && (*(u32 *) 0x027ffd9c) < 0x02800000) {
        data_020c5998 = (*(u32 *) 0x027ffd9c);
    } else {
        data_020c5998 = 0;
    }

    if (data_020c5998 == 0) {
        (*(u32 *) 0x027ffd9c)                            = (u32) func_0207b8dc;
        (*(u32 *) ((u32) (u8 *) data_027e0000 + 0x3fdc)) = (u32) func_0207b8dc;
    }

    data_020c5990 = 0;
}
void func_0207b8dc(void);
