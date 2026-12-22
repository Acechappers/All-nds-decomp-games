#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual s32 v9();
};
extern "C" {
extern s8 data_0217df34[];
extern s8 data_021925c8[];
void func_02016140(void *);
void func_020c418c(s32);
s32 func_020c8b28(s32);
void func_020c8b40(s32);
void func_0214a92c(s32, s8 *, s32);
void func_020c4134(s32, s32);
s32 func_020c27f8(void);
s32 func_020c4e94(void);
s32 func_020ba360(void);
s32 func_020c4198(s32);
s32 func_020c4084(s32);
void func_0202e6b4(void *, s32);
}
struct Base {
    s8 *vt;
    s32 size;
    s32 p;
    ~Base() {
        func_02016140(this);
    }
    void set() {
        p  = 0;
        vt = data_0217df34;
    }
    void init(s8 *v) {
        p  = 0;
        vt = v;
    }
    void alloc() {
        p = func_020c8b28(size);
    }
};
struct Buf : Base {
    Buf(s32 n) {
        vt   = data_0217df34;
        p    = 0;
        size = n;
        alloc();
    }
    ~Buf() {
        vt = data_0217df34;
        if (((V *) this)->v9() == 0) {
            func_020c8b40(p);
            size = 0;
        }
    }
};
struct Buf1 : Base {
    Buf1(s32 n) {
        vt   = data_0217df34;
        size = n;
        p    = 0;
        alloc();
    }
    ~Buf1() {
        vt = data_0217df34;
        if (((V *) this)->v9() == 0) {
            func_020c8b40(p);
            size = 0;
        }
    }
};
extern "C" {
void func_020b4c08(s32 id, s32 n) {
    func_020c418c(0);
    func_020c418c(1);
    func_020c418c(2);
    switch (id) {
        case 57:
        case 58:
        case 59:
        case 60:
        case 61:
        case 62:
        case 63:
        case 64:
        case 65:
        case 66:
        case 67:
        case 68:
        case 69:
        case 70:
        case 71:
        case 73:
        case 74:
        case 75:
        case 76:
        case 77:
        case 78:
        case 79:
        case 80:
        case 81:
        case 82:
        case 83:
        case 84:
        case 87:
        case 88:
        case 89:
        case 90:
        case 91:
        case 92:
        case 93:
        case 94:
        case 95:
        case 96:
        case 97:
        case 98:
        case 99:
        case 100:
        case 101:
        case 102:
        case 103:
        case 104:
        case 105:
        case 106:
        case 107:
        case 108:
        case 109:
        case 110:
        case 111:
        case 112:
        case 113:
        case 114:
        case 115:
        case 116:
        case 117:
        case 118:
        case 119:
        case 120:
        case 121:
        case 122:
        case 123:
        case 124:
        case 125:
        case 128:
        case 129:
        case 130:
        case 131:
        case 132:
        case 133:
        case 134:
        case 135:
        case 136:
        case 300:
        case 301:
        case 302:
        case 303:
        case 304:
        case 305:
        case 306:
        case 307:
        case 308:
        case 309:
        case 310:
            if (n > 0) {
                Buf1 b(0x1E);
                func_0214a92c(b.p, data_021925c8, n + 1);
                func_020c4134(0, b.p);
            }
            break;
        case 0x1AA: {
            Buf b(0x1E);
            func_0202e6b4(&b, func_020c27f8());
            func_020c4134(0, b.p);
            break;
        }
        case 4:
        case 10:
        case 16:
        case 22:
        case 28:
        case 40:
        case 46: {
            Buf b(0x1E);
            func_0202e6b4(&b, func_020c4e94());
            func_020c4134(0, b.p);
            break;
        }
        case 0x1AD:
        case 0x1AE:
        case 0x1AF:
        case 0x1B0: {
            Buf b(0x1E);
            func_020c4134(0, func_020c4084(func_020c4198(func_020ba360())));
            break;
        }
    }
}
}
