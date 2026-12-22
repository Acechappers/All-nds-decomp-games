#include "m2c.h"
class V {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void call(s32);
};
struct E {
    u8 a : 1;
    u8 type;
    u8 x, y;
    u16 h : 1;
    u16 i : 1;
    u16 j : 2;
    u16 val : 7;
    u16 k : 1;
    s16 arg;
};
extern "C" {
extern u8 *data_021c8c5c;
void func_020a88b8(void *, s32);
void func_020a89c4(void *);
void func_020c57c4(s32);
void func_020f52e0(u8, s32, s32, s32, s32);
void func_020f5310(u8, s32, s32, s32, s32);
void func_020bdf88(s32, s32, s32, s32);
void func_020b0490(s32);
}
struct G {
    s32 x;
    s32 obj;
    s32 z;
    G(s32 i) {
        func_020a88b8(this, i);
    }
    ~G() {
        func_020a89c4(this);
    }
};
extern "C" {
void func_020b0e20(s32 n) {
    for (s32 i = 0x37; i < 0x53; i++) {
        G g(i);
        ((V *) &g.obj)->call(n);
    }
    s32 k = n - 0x41;
    E *e  = &((E *) (data_021c8c5c + 0x6170))[k];
    s32 x = e->x;
    s32 y = e->y;
    s32 c, d;
    if (!e->i) {
        func_020c57c4(0x790);
        c = 6;
        d = 6;
        func_020f52e0(k, 0, 0, 0, 0);
    } else {
        func_020c57c4(0x791);
        c = 5;
        d = 6;
        func_020f5310(k, 0, 0, 0, 0);
    }
    func_020bdf88(x, y, c, d);
    func_020b0490(n);
}
}
