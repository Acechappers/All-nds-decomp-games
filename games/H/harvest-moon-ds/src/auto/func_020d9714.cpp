/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

class VC0 {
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
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual void d51();
    virtual M2C_UNK v52(M2C_UNK);
};

struct Holder {
    s32 x;
    u8 ob[8];
};
class VH {
public:
    virtual s32 v0();
    virtual s32 v1();
    virtual s32 v2();
    virtual s32 v3();
    virtual s32 v4();
    virtual s32 v5();
    virtual s32 v6();
    virtual s32 v7();
    virtual s32 v8();
    virtual s32 v9();
    virtual s32 v10();
    virtual s32 v11();
    virtual s32 v12();
    virtual s32 v13();
    virtual s32 v14();
    virtual s32 v15();
    virtual s32 v16();
    virtual s32 v17();
    virtual s32 v18();
    virtual s32 v19();
    virtual s32 v20();
    virtual s32 v21();
    virtual s32 v22();
    virtual s32 v23();
    virtual s32 v24();
    virtual s32 v25();
    virtual s32 v26();
    virtual s32 v27();
    virtual s32 v28();
    virtual s32 v29();
    virtual s32 v30();
    virtual s32 v31();
    virtual s32 v32();
    virtual s32 v33();
    virtual s32 v34();
    virtual s32 v35();
    virtual s32 v36();
    virtual s32 v37();
    virtual s32 v38();
    virtual s32 v39();
    virtual s32 v40();
    virtual s32 v41();
    virtual s32 v42();
    virtual s32 v43();
    virtual s32 v44();
    virtual s32 v45();
    virtual s32 v46();
    virtual s32 v47();
    virtual s32 v48();
    virtual s32 v49();
    virtual s32 v50();
    virtual s32 v51();
    virtual s32 v52();
    virtual s32 v53();
    virtual s32 v54();
    virtual s32 v55();
    virtual s32 v56();
    virtual s32 v57();
    virtual s32 v58();
    virtual s32 v59();
    virtual s32 v60();
    virtual s32 v61();
    virtual s32 v62();
    virtual s32 v63();
    virtual s32 v64();
    virtual s32 v65();
    virtual s32 v66();
    virtual s32 v67();
    virtual s32 v68();
    virtual s32 v69();
    virtual s32 v70();
    virtual s32 v71();
    virtual s32 v72();
    virtual s32 v73();
    virtual s32 v74();
    virtual s32 v75();
    virtual s32 v76();
    virtual s32 v77();
    virtual s32 v78();
    virtual s32 v79();
};
extern "C" {

M2C_UNK func_020a88b8(...);              /* extern */
M2C_UNK func_020a89c4(...);                   /* extern */
M2C_UNK func_020f3a94(...);             /* extern */
extern s32 data_021c8c5c;
extern u16 data_021c8cd4;
extern u16 data_021c8cd6;

void func_020d9714(s8 *arg0) {
    Holder h;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r3;
    s8 temp_r5_2;
    u8 temp_ip;
    s8 *temp_r5;

    func_020a88b8(&h, M2C_FIELD(arg0, s32 *, 4));
    if (((VH *) h.ob)->v65() != 0) {
        func_020a89c4(&h);
        return;
    }
    temp_r5 = (signed char *) (data_021c8c5c + 0xFDC);
    if (((VH *) h.ob)->v5() != 0) {
        func_020a89c4(&h);
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x83) == 1) {
        func_020a89c4(&h);
        return;
    }
    if ((data_021c8cd6 & 2) || (data_021c8cd4 & 2)) {
        func_020a89c4(&h);
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x82) == 1) {
        M2C_FIELD(arg0, u8 *, 0x77) = 5U;
    }
    if (M2C_FIELD(arg0, u8 *, 0x78) == 1) {
        func_020a89c4(&h);
        return;
    }
    temp_ip = M2C_FIELD(arg0, u8 *, 0x77);
    if ((u32) temp_ip >= 5U) {
        M2C_FIELD(arg0, u8 *, 0x82) = 1U;
        M2C_FIELD(arg0, u8 *, 0x78) = 1U;
        M2C_FIELD(arg0, s8 *, 0x76) = (s8) M2C_FIELD(temp_r5, s8 *, 5);
        ((VC0 *) h.ob)->v52(3);
    } else {
        temp_r5_2 = M2C_FIELD(temp_r5, s8 *, 5);
        temp_r3   = M2C_FIELD(arg0, s32 *, 0x10);
        temp_r2   = M2C_FIELD(arg0, s32 *, 0x14);
        temp_r1   = M2C_FIELD(temp_r5, s16 *, 0) << 8;
        temp_r0   = M2C_FIELD(temp_r5, s16 *, 2) << 8;
        switch (temp_r5_2) {
            default:
                break;
            case 0:
                if (((s32) (temp_r0 - 0x1300) <= temp_r2) && ((s32) (temp_r1 - 0x800) <= (s32) (temp_r3 + 0x700))) {
                    if ((s32) (temp_r1 + 0x800) >= (s32) (temp_r3 - 0x700)) {
                        M2C_FIELD(arg0, u8 *, 0x77) = (u8) (temp_ip + 1);
                    }
                }
                break;
            case 2:
                if (((s32) (temp_r0 + 0x1300) >= temp_r2) && ((s32) (temp_r1 - 0x800) <= (s32) (temp_r3 + 0x700))) {
                    if ((s32) (temp_r1 + 0x800) >= (s32) (temp_r3 - 0x700)) {
                        M2C_FIELD(arg0, u8 *, 0x77) = (u8) (temp_ip + 1);
                    }
                }
                break;
            case 1:
                if (((s32) (temp_r1 + 0x1200) >= temp_r3) && ((s32) (temp_r0 - 0x800) <= (s32) (temp_r2 + 0x800))) {
                    if ((s32) (temp_r0 + 0x800) >= (s32) (temp_r2 - 0x800)) {
                        M2C_FIELD(arg0, u8 *, 0x77) = (u8) (temp_ip + 1);
                    }
                }
                break;
            case 3:
                if (((s32) (temp_r1 - 0x1200) <= temp_r3) && ((s32) (temp_r0 - 0x800) <= (s32) (temp_r2 + 0x800))) {
                    if ((s32) (temp_r0 + 0x800) >= (s32) (temp_r2 - 0x800)) {
                        M2C_FIELD(arg0, u8 *, 0x77) = (u8) (temp_ip + 1);
                    }
                }
                break;
        }
        if (M2C_FIELD(arg0, u8 *, 0x77) != 0) {
            func_020f3a94(arg0, 0);
        }
    }
    func_020a89c4(&h);
}
}
