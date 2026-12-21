/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* ISS_SWITCH_SYS_ResetActiveSet from https://github.com/Project-Holon/aletheia src/game/arm9/iss_switch_sys.c (license: none
 * (MIT = tooling only)), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct IssSwitchSet {
    u32 bgmNo;
    u16 zones[9];
    u8 zoneCount;
    u8 pad_17;
    struct IssSwitch *switches[9];
};
struct IssSwitchSys {
    u32 isOn;
    u8 setCount;
    u8 pad_05[3];
    struct IssSwitchSet **sets;
    struct IssSwitchSet *activeSet;
};
extern struct IssSwitchSet *func_02073c28(struct IssSwitchSys *sys);
extern void func_02075c70(void *sys);
extern void func_02075814(struct IssSwitchSet *set);
struct IssSwitchSet *func_02073c28(struct IssSwitchSys *sys);
void func_02075c70(void *sys) {
    struct IssSwitchSet *set = func_02073c28(sys);

    if (set != 0) {
        func_02075814(set);
    }
}
