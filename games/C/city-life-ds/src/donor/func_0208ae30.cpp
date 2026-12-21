/* compiler: 2.0/sp1p5 -O4,p -ipa file -inline on,noauto */
/* _ZN12CPowerManage12sub_0200F9E0Ev from https://github.com/Kuruyia/pokeranger2 src/CPowerManage.cpp (license: none), reused
 * by tools/donor_match.py */
extern "C" {
extern "C" {
typedef unsigned long u32;
typedef int BOOL;
}
}
class CPowerManage {
public:
    void Init();
    void sub_0200F8BC();

    static BOOL sub_0200F9E0();
    static void sub_0200F9F8();

public:
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
};
extern "C" {
extern CPowerManage data_0213f21c;
}
BOOL CPowerManage::sub_0200F9E0() {
    data_0213f21c.Init();
    return 1;
}
