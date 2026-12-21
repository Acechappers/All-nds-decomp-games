/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* MISC_SetLastTime from https://github.com/Project-Holon/aletheia src/game/arm9/beacon.c (license: none (MIT = tooling only)),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;
struct MonRecord {
    u8 form : 6;
    u8 isEgg : 1;
    u8 gender : 1;
};
union BeaconTime {
    u64 value;
    struct {
        u32 lo;
        u32 hi;
    } half;
};
struct BeaconTeam {
    u16 species[6];
};
struct MiscSave {
    u32 money;
    u32 badges;
    u16 species;
    struct MonRecord monRecord;
    u8 padding;
    u8 inputFlags[8];
    u32 bestScore : 28;
    u32 rank : 4;
    u32 greetCount;
    u32 thanksCount;
    u16 greetMessage[9];
    u16 thanksMessage[9];
    u8 mode;
    u8 slotStates;
    u8 entryCount;
    u8 recentIds[3];
    u16 recentValues[3];
    union BeaconTime lastTime;
    struct BeaconTeam teams[8];
    u32 hashedIds[8];
    u32 unusedWord;
    u32 recorderFlag;

    volatile u16 gatePoints;
    u16 unusedHalf;
    u8 unusedTail[8];
};
extern void func_020505a0(struct MiscSave *beacon, u32 lo, u32 hi);
void func_020505a0(struct MiscSave *beacon, u32 lo, u32 hi) {
    beacon->lastTime.half.lo = lo;
    beacon->lastTime.half.hi = hi;
}
