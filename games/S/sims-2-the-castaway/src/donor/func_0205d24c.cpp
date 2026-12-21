/* compiler: 2.0/sp1p5 -O4,p -ipa file -inline on,noauto */
/* func_0202ff50 from https://github.com/Eebit/fe11-us src/menu.cpp (license: none), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short int u16;
typedef unsigned long u32;
typedef signed char s8;
typedef signed short int s16;
typedef signed long s32;
typedef s32 BOOL;
struct ProcCmd;
typedef void *ProcPtr;
extern "C" {
struct ProcCmd {
    s16 opcode;
    s16 dataImm;
    void *dataPtr;
};
struct Proc;
typedef void (*ProcFunc)(ProcPtr);
struct ProcFuncTable {
    ProcFunc unk_00;
    ProcFunc unk_04;
    ProcFunc unk_08;
    ProcFunc unk_0C;
};
struct Proc {
    struct ProcFuncTable *proc_funcTable;
    struct ProcCmd *proc_script;
    struct ProcCmd *proc_scrCur;
    ProcFunc proc_endCb;
    ProcFunc proc_idleCb;
    ProcFunc unk_14;
    ProcPtr proc_parent;
    ProcPtr proc_child;
    ProcPtr proc_next;
    ProcPtr proc_prev;
    void *unk_28;
    void *unk_2c;
    s16 proc_sleepTime;
    u16 proc_flags;
    u8 proc_mark;
    u8 proc_lockCnt;
    unsigned char _pad_0x36[(0x78) - (0x36)];
};
extern void *func_020959dc(struct Proc *proc);
}
class ProcEx {
public:
    struct ProcCmd *proc_script;
    struct ProcCmd *proc_scrCur;
    ProcFunc proc_endCb;
    ProcFunc proc_idleCb;
    ProcFunc unk_14;
    ProcPtr proc_parent;
    ProcPtr proc_child;
    ProcPtr proc_next;
    ProcPtr proc_prev;
    void *unk_28;
    void *unk_2c;
    s16 proc_sleepTime;
    u16 proc_flags;
    u8 proc_mark;
    u8 proc_lockCnt;

    virtual void Init();
    virtual void Loop();
};
class ProcMenu;
class MenuItem;
class MenuItemState;
class Menu {
public:
    Menu *unk_04;
    MenuItem **unk_08;
    MenuItemState *unk_0c;
    ProcMenu *unk_10;
    u32 unk_14;
    u32 unk_18;
    u32 unk_1c;
    u32 unk_20;
    u32 unk_24;
    u32 unk_28;
    u32 unk_2c;
    u32 unk_30;
    s8 unk_34;
    s8 unk_35;
    s8 unk_36;
    s8 unk_37;
    s8 unk_38;
    s8 unk_39;
    u8 unk_3a;
    u8 unk_3b;
    u8 unk_3c;
    s8 unk_3d;
    u8 unk_3e;
    u8 unk_3f;
    u8 unk_40;
    u8 unk_41;
    u8 unk_42;
    u8 unk_43;
    u8 unk_44;
    u8 unk_45;
    u8 unk_46;
    u8 unk_47;
    u8 unk_48;
    u8 unk_49;
    s8 unk_4a[4];
    unsigned char _pad_0x4E[(0x50) - (0x4E)];

    Menu();

    virtual void vfunc_00(void);

    virtual void vfunc_04(void) {
        return;
    }

    virtual void vfunc_08(void);
    virtual void vfunc_0c(void);
    virtual void vfunc_10(void);
    virtual void vfunc_14(void);
    virtual void vfunc_18(void);
    virtual void vfunc_1c(void);
    virtual s32 vfunc_20(s32 arg0) {
        return arg0;
    }

    virtual s32 vfunc_24(MenuItemState *menuItemState, s32 arg1) {
        return this->vfunc_20(arg1);
    }

    virtual s32 vfunc_28(s32 arg0) {
        return arg0;
    }

    virtual s32 vfunc_2c(MenuItemState *menuItemState, s32 arg1) {
        return this->vfunc_28(arg1);
    }

    virtual s32 vfunc_30(s32 arg0) {
        return arg0;
    }

    virtual s32 vfunc_34(MenuItemState *menuItemState, s32 arg1) {
        return this->vfunc_30(arg1);
    }

    virtual s32 vfunc_38(s32 arg0) {
        return arg0;
    }

    virtual s32 vfunc_3c(MenuItemState *menuItemState, s32 arg1) {
        return this->vfunc_38(arg1);
    }

    virtual s32 vfunc_40(s32 arg0) {
        return arg0;
    }

    virtual s32 vfunc_44(MenuItemState *menuItemState, s32 arg1) {
        return this->vfunc_40(arg1);
    }

    virtual s32 vfunc_48(s32 arg0) {
        return arg0;
    }

    virtual s32 vfunc_4c(MenuItemState *menuItemState, s32 arg1) {
        return this->vfunc_48(arg1);
    }

    virtual s32 vfunc_50(s32 arg0) {
        return arg0;
    }

    virtual s32 vfunc_54(MenuItemState *menuItemState, s32 arg1) {
        return this->vfunc_50(arg1);
    }

    virtual s32 vfunc_58(s32 arg0) {
        return arg0;
    }

    virtual s32 vfunc_5c(MenuItemState *menuItemState, s32 arg1) {
        return this->vfunc_58(arg1);
    }

    virtual s32 vfunc_60(void) {
        return this->vfunc_7c() | 0x2000;
    }

    virtual void vfunc_64(void);
    virtual void vfunc_68(s32);
    virtual void vfunc_6c(s32);
    virtual void vfunc_70(s32);
    virtual void vfunc_74(s32);
    virtual s32 vfunc_78(void);
    virtual s32 vfunc_7c(void);
    virtual s32 vfunc_80(void);
    virtual s32 vfunc_84(void);
    virtual s32 vfunc_88(void);
    virtual s32 vfunc_8c(void);
    virtual s32 vfunc_90(void);

    virtual s32 vfunc_94(s32 arg0, s32 arg1) {
        return 0;
    }

    virtual s32 vfunc_98(s32 arg0, s32 arg1) {
        return 0;
    }

    virtual s32 vfunc_9c(void) {
        return 0;
    }

    virtual BOOL vfunc_a0(void) {
        return 0;
    }

    virtual BOOL vfunc_a4(void) {
        return 0;
    }

    virtual BOOL vfunc_a8(void) {
        return 0;
    }

    virtual s32 vfunc_ac(void) {
        return 0;
    }

    virtual BOOL vfunc_b0(MenuItemState *, s32, s32);
    virtual BOOL vfunc_b4(void);

    virtual void vfunc_b8(s32 arg0) {
        return;
    }

    virtual void vfunc_bc(void);
    virtual void vfunc_c0(void);
    virtual void vfunc_c4(void);
    virtual void vfunc_c8(void);
    virtual s32 vfunc_cc(void);
    virtual void vfunc_d0(s32);
    virtual s32 vfunc_d4(s32);
    virtual void vfunc_d8(void);
    virtual void vfunc_dc(void);

    virtual void vfunc_e0(void) {
        return;
    }

    virtual void vfunc_e4(void) {
        return;
    }

    virtual void vfunc_e8(void);
    virtual void vfunc_ec(void);
    virtual void vfunc_f0(s32, s32, s32, s32);
    virtual void vfunc_f4(s32, s32, s32, s32);
    virtual void vfunc_f8(void *, s32, s32, s32, s32);
    virtual void vfunc_fc(s32, s32, s32, s32);
    virtual void vfunc_100(s32, s32, s32, s32);
    virtual void vfunc_104(void *, s32, s32, s32, s32);
    virtual void vfunc_108(s32, s32, s32, s32);
    virtual s32 vfunc_10c(void);
    virtual void vfunc_110(void);
    virtual void vfunc_114(void);
    virtual void vfunc_118(void);
    virtual void vfunc_11c(void);
    virtual void vfunc_120(void);
    virtual void vfunc_124(void);
    virtual void vfunc_128(void);
    virtual void vfunc_12c(void);
    virtual void vfunc_130();
    virtual void vfunc_134();
    virtual s32 vfunc_138(void);

    virtual ~Menu();

    void _0202d6fc(s32);
    void _0202f020(s32, s32);
    void _0202f030(s32, s32);
    void _0202f040(s32, s32, s32);
    void _0202f674(void);
    void _0202f6d0(void);
    void _0202f72c(void);
    void _0202f7d0(void);
    s32 _0202f860(void);
    void _0202f8c4(void);
};
class MenuState {};
class MenuResult {};
class MenuItem : public MenuState, public MenuResult {
public:
    virtual char *vfunc_00(void) {
        return 0;
    }

    virtual char *vfunc_04(MenuItemState *menuItemState) {
        return this->vfunc_00();
    }

    virtual s32 vfunc_08(void) {
        return 0;
    }

    virtual s32 vfunc_0c(MenuItemState *menuItemState) {
        return this->vfunc_08();
    }

    virtual s32 vfunc_10(MenuItemState *);

    virtual s32 vfunc_14(void) {
        return 0;
    }

    virtual s32 vfunc_18(s32 unused) {
        return this->vfunc_14();
    }

    virtual s32 vfunc_1c(void) {
        return 0;
    }

    virtual s32 vfunc_20(MenuItemState *menuItemState) {
        return this->vfunc_1c();
    }

    virtual s32 vfunc_24(Menu *menu, MenuItemState *menuItemState) {
        return this->vfunc_20(menuItemState);
    }

    virtual s32 vfunc_28(void) {
        return 0x81;
    }

    virtual s32 vfunc_2c(MenuItemState *menuItemState) {
        return this->vfunc_28();
    }

    virtual s32 vfunc_30(Menu *menu, MenuItemState *menuItemState) {
        return this->vfunc_2c(menuItemState);
    }

    virtual s32 vfunc_34(void) {
        return 0;
    }

    virtual s32 vfunc_38(MenuItemState *menuItemState) {
        return this->vfunc_34();
    }

    virtual s32 vfunc_3c(Menu *menu, MenuItemState *menuItemState) {
        return this->vfunc_38(menuItemState);
    }

    virtual s32 vfunc_40(void) {
        return 0;
    }

    virtual s32 vfunc_44(MenuItemState *menuItemState) {
        return this->vfunc_40();
    }

    virtual s32 vfunc_48(Menu *menu, MenuItemState *menuItemState) {
        return this->vfunc_44(menuItemState);
    }

    virtual s32 vfunc_4c(void) {
        return 0;
    }

    virtual s32 vfunc_50(MenuItemState *menuItemState) {
        return this->vfunc_4c();
    }

    virtual s32 vfunc_54(Menu *menu, MenuItemState *menuItemState) {
        return this->vfunc_50(menuItemState);
    }

    virtual s32 vfunc_58(void) {
        return 0x400;
    }

    virtual s32 vfunc_5c(MenuItemState *menuItemState) {
        return this->vfunc_58();
    }

    virtual s32 vfunc_60(Menu *menu, MenuItemState *menuItemState) {
        return this->vfunc_5c(menuItemState);
    }

    virtual s32 vfunc_64(void) {
        return 0;
    }

    virtual s32 vfunc_68(MenuItemState *menuItemState) {
        return this->vfunc_64();
    }

    virtual s32 vfunc_6c(Menu *menu, MenuItemState *menuItemState) {
        return this->vfunc_68(menuItemState);
    }

    virtual void vfunc_70(void) {
        return;
    }

    virtual void vfunc_74(MenuItemState *menuItemState) {
        this->vfunc_70();
        return;
    }

    virtual void vfunc_78(Menu *menu, MenuItemState *menuItemState) {
        this->vfunc_74(menuItemState);
        return;
    }

    virtual void vfunc_7c(void) {
        return;
    }

    virtual void vfunc_80(MenuItemState *menuItemState) {
        this->vfunc_7c();
        return;
    }

    virtual void vfunc_84(Menu *menu, MenuItemState *menuItemState) {
        this->vfunc_80(menuItemState);
        return;
    }

    virtual void vfunc_88(void) {
        return;
    }

    virtual void vfunc_8c(MenuItemState *menuItemState) {
        this->vfunc_88();
        return;
    }

    virtual void vfunc_90(Menu *menu, MenuItemState *menuItemState) {
        this->vfunc_8c(menuItemState);
        return;
    }

    virtual void vfunc_94(void) {
        return;
    }

    virtual void vfunc_98(MenuItemState *menuItemState) {
        this->vfunc_94();
        return;
    }

    virtual void vfunc_9c(Menu *menu, MenuItemState *menuItemState) {
        this->vfunc_98(menuItemState);
        return;
    }

    virtual void vfunc_a0(void) {
        return;
    }

    virtual void vfunc_a4(MenuItemState *menuItemState) {
        this->vfunc_a0();
        return;
    }

    virtual void vfunc_a8(Menu *, MenuItemState *);
    virtual s32 vfunc_ac(MenuItemState *, s32, s32, s32, s32);

    virtual void vfunc_b0(Menu *menu, MenuItemState *menuItemState) {
        return;
    }

    virtual void vfunc_b4(Menu *, MenuItemState *);
    virtual void vfunc_b8(Menu *, MenuItemState *);
    virtual void vfunc_bc(Menu *, MenuItemState *);
    virtual void vfunc_c0(Menu *, MenuItemState *);
    virtual u32 vfunc_c4(void) {
        return -1;
    }

    virtual u32 vfunc_c8(MenuItemState *);

    virtual u32 vfunc_cc(void) {
        return 2;
    }

    virtual u32 vfunc_d0(void) {
        return 0;
    }

    virtual u32 vfunc_d4(void) {
        return 1;
    }
};
class MenuItemState {
public:
    MenuItem *unk_00;
    s8 unk_04;
    s8 unk_05;
    s8 unk_06;
    s8 unk_07;
    u8 unk_08;
    u8 unk_09;
    unsigned char _pad_0x0A[(0x0C) - (0x0A)];
};
class ProcMenu : public ProcEx {
public:
    Menu *unk_38;
    u8 unk_3c;

    ProcMenu(Menu *menu) {
        this->unk_38 = menu;
        this->unk_3c = 0;
    }

    virtual ~ProcMenu() {
        if (this->unk_3c == 0) {
            this->unk_38->_0202f7d0();
        }

        this->unk_38->vfunc_dc();
        this->unk_38->vfunc_ec();

        if (this->unk_38 != 0) {
            this->unk_38->vfunc_134();
        }
    }

    inline void ProcMenu_0202d688() {
        this->unk_38->vfunc_e0();
        this->unk_38->vfunc_d8();

        this->unk_38->_0202f674();

        return;
    }
};
extern "C" void ProcMenu_0202d688(ProcMenu *proc);
extern "C" BOOL func_0205d24c(Menu *menu) {
    return func_020959dc((struct Proc *) menu->unk_10) != 0;
}
