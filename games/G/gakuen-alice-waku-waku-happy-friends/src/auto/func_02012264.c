/* compiler: 1.2/sp2p3 */

typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;
typedef volatile u16 vu16;
typedef s32 BOOL;
typedef struct UnkCtrdgInfo {
    u16 unk_00;
    u8 unk_02[3];
    u8 unk_05_0 : 1;
    u8 unk_05_1 : 1;
    u8 unk_05_2 : 6;
    u16 unk_06;
    u32 unk_08;
} UnkCtrdgInfo;
typedef struct UnkCtrdgCommon2 {
    vu16 unk_00;
    u16 unk_02;
} UnkCtrdgCommon2;
typedef struct UnkCtrdgLock {
    u32 unk_00;
    u32 unk_04;
} UnkCtrdgLock;
typedef struct UnkCtrdgCycles {
    s32 unk_00;
    s32 unk_04;
} UnkCtrdgCycles;
extern UnkCtrdgCommon2 data_021541e4;
extern BOOL func_02012264(void);
extern void func_0201221c(UnkCtrdgCycles *cycles);
extern void func_020121e8(const UnkCtrdgCycles *cycles);
extern void func_02012168(u16 lockId, UnkCtrdgLock *lock);
extern void func_02012140(u16 lockId, UnkCtrdgLock *lock);
extern UnkCtrdgCommon2 data_021541e4;
BOOL func_02012264(void) {
    BOOL ret           = 1;
    UnkCtrdgInfo *info = ((UnkCtrdgInfo *) 0x027FFC30);
    UnkCtrdgLock lock;
    UnkCtrdgCycles cycles;

    if (info->unk_00 == 0xFFFF) {
        return 0;
    }
    if (info->unk_05_1 == 1) {
        return 0;
    }

    func_02012168(data_021541e4.unk_02, &lock);
    func_0201221c(&cycles);
    {
        u8 *rom = ((u8 *) 0x08000000);
        if ((rom[0xB2] == 0x96 && info->unk_00 != *(u16 *) (rom + 0xBE)) ||
            (rom[0xB2] != 0x96 && info->unk_00 != *(u16 *) 0x0801FFFE) ||
            (info->unk_08 != *(u32 *) (rom + 0xAC) && info->unk_05_0)) {
            ret            = 0;
            info->unk_05_1 = 1;
        }
    }
    func_020121e8(&cycles);
    func_02012140(data_021541e4.unk_02, &lock);
    return ret;
}
void func_0201221c(UnkCtrdgCycles *cycles);
void func_020121e8(const UnkCtrdgCycles *cycles);
void func_02012168(u16 lockId, UnkCtrdgLock *lock);
void func_02012140(u16 lockId, UnkCtrdgLock *lock);