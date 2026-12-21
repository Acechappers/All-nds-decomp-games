/* compiler: 2.0/sp1p5 -O4,p -ipa file -inline on,noauto */
/* _ZN4Item5ClearEv from https://github.com/Eebit/fe11-us src/unit_item.cpp (license: none), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short int u16;
typedef unsigned long u32;
typedef signed char s8;
typedef signed short int s16;
typedef signed long s32;
typedef unsigned long long int u64;
typedef s32 BOOL;
struct SaveBuffer {
    u32 unk_00;
    u8 *unk_04;

    inline u8 ReadByte() {
        u8 tmp = *unk_04;
        unk_04++;
        return tmp;
    }

    inline u16 ReadShort() {
        u16 a = ReadByte();
        a |= (ReadByte() << 8);
        return a;
    }

    inline u32 ReadWord() {
        u16 a = ReadShort();
        u16 b = ReadShort();

        return a | b << 16;
    }

    inline void WriteByte(u8 byte) {
        *this->unk_04 = byte;
        this->unk_04++;
    }

    inline void WriteShort(u16 halfword) {
        WriteByte(halfword);
        WriteByte(halfword >> 8);
    }

    inline void WriteWord(u32 word) {
        WriteShort(word);
        WriteShort(word >> 16);
    }
};
extern "C" {
enum {
    UNIT_STAT_HP  = 0,
    UNIT_STAT_STR = 1,
    UNIT_STAT_MAG = 2,
    UNIT_STAT_SKL = 3,
    UNIT_STAT_SPD = 4,
    UNIT_STAT_LUK = 5,
    UNIT_STAT_DEF = 6,
    UNIT_STAT_RES = 7,

    UNIT_STAT_COUNT = 8,
};
enum {
    US_NONE               = 0,
    US_ACTED              = (1 << 0),
    US_UNK_1              = (1 << 1),
    US_UNK_2              = (1 << 2),
    US_DEAD               = (1 << 3),
    US_UNK_4              = (1 << 4),
    US_UNK_5              = (1 << 5),
    US_UNK_6              = (1 << 6),
    US_ITEMS_TO_CONVOY    = (1 << 7),
    US_UNK_8              = (1 << 8),
    US_UNK_9              = (1 << 9),
    US_UNK_10             = (1 << 10),
    US_UNK_11             = (1 << 11),
    US_NOT_PRESENT        = (1 << 12),
    US_DANGER_ZONE_ACTIVE = (1 << 13),
    US_UNK_14             = (1 << 14),
    US_UNK_15             = (1 << 15),
    US_UNK_16             = (1 << 16),
    US_HOVERED            = (1 << 17),
    US_UNK_18             = (1 << 18),
    US_UNK_19             = (1 << 19),

    US_EVENT_DEAD = (1 << 29),
    US_UNK_30     = (1 << 30),
    US_UNK_31     = (1 << 31),
};
class Unit;
struct PersonData;
struct SupportData {
    struct PersonData *supporter;
    u8 startingPoints;
    u8 pointsC;
    u8 pointsB;
    u8 pointsA;
};
struct PersonData {
    char *pid;
    char *fid;
    char *mpid;
    s8 bases[UNIT_STAT_COUNT];
    s8 growths[UNIT_STAT_COUNT];
    u8 weaponLevels[8];
    u32 attributes;
    struct SupportData supports[5];
};
struct JobData {
    char *jid;
    char *mjid;
    s8 bases[UNIT_STAT_COUNT];
    s8 growths[UNIT_STAT_COUNT];
    u8 unk_18[UNIT_STAT_COUNT];
    s8 caps[UNIT_STAT_COUNT];
    u8 unk_28;
    u8 mov;
    u8 unk_2a;
    u8 unk_2b;
    u8 weaponLevels[8];
    u8 unk_34;
    s8 unk_35;
    u16 unitType;
    u32 attributes;
    struct JobData *pPromoteFromJob;
    struct JobData *pPromoteToJob;
    char *msji;
    char *unk_48;
    u8 unk_4c;
    unsigned char _pad_0x4D[(0x54) - (0x4D)];
    s8 unk_54;
    unsigned char _pad_0x55[(0x5C) - (0x55)];
};
class ItemData {
public:
    char *iid;
    char *miid;
    char *mih;
    u16 weaponIcon;
    u16 price;
    u8 type;
    u8 effect;
    u8 wpnLevel;
    u8 wpnExp;
    u8 uses;
    u8 might;
    u8 hit;
    u8 critical;
    u8 weight;
    u8 minRange;
    u8 maxRange;
    u8 movBoost;
    s8 statBoost[UNIT_STAT_COUNT];
    u64 attributes;
    unsigned char _pad_0x2C[(0x30) - (0x2C)];
    char *mapAnimFile;
    char *battleAnimFile;
    unsigned char _pad_0x38[(0x3A) - (0x38)];
    u8 unk_3a;
    u8 unk_3b;

    BOOL IsMagical(void);
    BOOL IsUsableBy(Unit *unit);
    void ApplyEffect(Unit *unit);
    BOOL IsUsableOn(u32 x, u32 y);
    void ApplyEffect(Unit *self, Unit *target);
    s32 GetMaxRange(Unit *unit);
    s32 GetHealAmount(void);
    s32 GetStaffHealAmount(Unit *unit);
    BOOL UnlocksDoor(Unit *unit);
    BOOL UnlocksBridge(Unit *unit);
    BOOL UnlocksChest(Unit *unit);
    struct JobData *GetEffectiveJob(Unit *unit);

    inline BOOL CheckItemAttr(u32 mask) {
        return this->attributes & mask;
    }
};
struct Unit_unk_30 {
    u16 unk_00;
    u16 unk_02;
    u16 unk_04;
};
class Item {
public:
    u16 id;
    u8 uses;
    u8 flags;

    Item() {};

    BOOL IsRepairable(void);

    struct ItemData *GetData(void);

    void InitFromItemData(ItemData *);
    void InitFromIidStr(char *);
    void InitFromIid(s32);
    void Clear(void);

    Item *operator=(Item *);
    BOOL operator==(Item *);

    BOOL CanReduceUses(Unit *);

    BOOL ReduceUses(Unit *);

    void Save(SaveBuffer *);
    void Load(SaveBuffer *, s32);
};
class Force {
public:
    struct Unit *head;
    struct Unit *tail;
    s32 id;

    Force() {};

    void Init(s32 factionId);
    void InsertHead(Unit *unit);
    void InsertTail(Unit *unit);
    void Remove(Unit *unit);
    s32 Count(void);

    static Force *Get(s32);

    void MoveAllUnitsTo(s32 dstFactionId, BOOL append);
    Unit *FindByPerson(struct PersonData *);
    Unit *FindByPid(s32 pid);
    Unit *func_02040d68(struct PersonData *);
    Unit *FindByPidStr(char *pidStr);
    Unit *FindByAttribute(u32 attr);
};
struct Unit_unk_a4 {
    char *unk_00;
    u16 unk_04;
    char *unk_08[0];
};
class Unit {
public:
    u16 unk_00;
    s8 unk_02;
    s8 unk_03;
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
    u8 unk_07;
    u8 unk_08;
    u16 unk_0a;
    u8 unk_0c[4];
    s16 unk_10[0x10];
    struct Unit_unk_30 unk_30;
    unsigned char _pad_0x36[(0x38) - (0x36)];
    struct Unit *prev;
    struct Unit *next;
    struct PersonData *pPersonData;
    struct JobData *pJobData;
    unsigned char _pad_0x48[(0x4C) - (0x48)];
    Force *force;
    s8 unk_50[8];
    s16 unk_58[8];
    u8 unk_68;
    u8 unk_69;
    u8 level;
    u8 exp;
    s8 hp;
    s8 mov;
    s8 xPos;
    s8 yPos;
    struct Item items[5];
    u8 unk_84[6];
    u8 unk_8a[5];
    u8 alpha;
    u8 unk_90;
    u8 unk_91;
    u8 unk_92;
    u8 unk_93;
    u8 unk_94;
    u8 unk_95;
    u8 unk_96;
    u8 unk_97;
    s32 state1;
    s32 state2;
    struct Unit *unk_a0;
    struct Unit_unk_a4 *unk_a4;

    Unit() {};

    void Init(void);
    Unit *Copy(Unit *);
    void Save(struct SaveBuffer *);
    void Load(struct SaveBuffer *, s32);
    void _0203b720(struct SaveBuffer *);
    BOOL _0203ba20(struct SaveBuffer *);
    void _0203bcf4(void);
    void MoveToForce(s32 forceId, BOOL append);
    Unit *_0203bdd0(u8);
    void _0203be30(Unit *);
    void _0203bf68(void);
    void _0203c068(Unit *);
    void _0203c19c(void);
    char *_0203c284(void);

    s32 GetMaxHp(void);
    s32 GetStr(ItemData *item, BOOL);
    s32 GetMag(ItemData *item, BOOL);
    s32 GetSkl(ItemData *item, BOOL);
    s32 GetSpd(ItemData *item, BOOL);
    s32 GetLuk(ItemData *item, BOOL);
    s32 GetDef(ItemData *item, BOOL);
    s32 GetRes(ItemData *item, BOOL);
    s32 GetStat(u32 statIdx, ItemData *item, BOOL);
    BOOL _0203c73c(s32);
    u32 _0203c75c(void);
    s32 GetMov(void);
    s32 _0203c790(void);
    s32 GetWeaponLevel(u32);
    s32 GetBaseWeaponLevel(u32);
    s32 CheckAttribute(u32 attr);
    BOOL CanEquip(ItemData *item, s32);
    BOOL CanEquip(s32 slot, s32);
    s32 GetEquippedWeaponSlot(void);
    u64 GetItemAttributes(u64 mask);
    u64 GetEquippableItemAttributes(u64 mask);
    void MoveItem(s32 from, s32 to);
    BOOL EquipItem(s32 slot);
    void UnequipItem(s32 slot);
    void ClearItemAtSlot(s32 slot, BOOL shiftDown);
    void ClearItems(void);
    BOOL AddItem(s32 iid, u32 flags);
    BOOL AddItem(ItemData *item, u32 flags);
    BOOL AddItem(Item *item);
    void CompactItems(void);
    s32 GetItemCount(void);
    s32 _0203d01c(void);
    s32 _0203d094(void);
    s32 _0203d10c(void);
    BOOL _0203d184(void);
    BOOL _0203d1bc(void);
    BOOL _0203d1f4(void);
    s32 ComputeMight(ItemData *item, BOOL);
    s32 ComputeMight(s32 slot, BOOL);
    s32 _0203d2e4(ItemData *item);
    s32 ComputeHitRate(ItemData *item, BOOL);
    s32 ComputeHitRate(s32 slot, BOOL);
    s32 _0203d45c(ItemData *item);
    s32 ComputeCritRate(ItemData *item);
    s32 ComputeCritRate(s32 slot);
    s32 ComputeAttackSpeed(ItemData *item);
    s32 ComputeAvoid(ItemData *item);
    s32 ComputeAvoid(s32 slot);
    s32 _0203d660(ItemData *item);
    s32 GainExp(s32 exp);
    void LevelUp(void);
    void ChangeJob(struct JobData *job, BOOL);
    void _0203d874(void);
    BOOL _0203dad4(Unit *other);
    s32 GetSpawnX(void);
    s32 GetSpawnY(void);
    void _0203db78(void);
    void _0203db94(s32);
    static s32 _0203dbc0(void);
    s32 _0203dbd4(BOOL useMag, BOOL useRes);
    void _0203dd48(void);
    void _0203de10(void);
    void _0203df18(void);

    inline s32 GetHp(void) {
        return this->hp;
    }

    inline void SetHp(s32 hp) {
        if (hp > this->GetMaxHp()) {
            hp = this->GetMaxHp();
        }

        this->hp = hp;

        return;
    }

    inline void SetPos(s32 x, s32 y) {
        this->xPos = x;
        this->yPos = y;
    }

    inline struct PersonData *GetPersonData(void) {
        return this->pPersonData;
    }

    inline u32 GetPersonAttr(void) {
        return this->pPersonData->attributes;
    }

    inline s32 GetStatCap(s32 stat) {
        return this->pJobData->caps[stat];
    }

    inline u32 GetJobAttr(void) {
        return this->pJobData->attributes;
    }

    inline void SetJob(struct JobData *job) {
        this->pJobData = job;
        this->state2 &= ~US_UNK_30;
    }
};
}
void Item::Clear(void) {
    this->id    = 0;
    this->uses  = 0;
    this->flags = 0;
    return;
}
