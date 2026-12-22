/* compiler: 2.0/sp1p5 -O4,p -ipa file -inline on,noauto */
/* _ZN3fld16unkfunc_02042d7cEPvS0_ from https://github.com/GoldieLeGenie/DQIV-DECOMP src/main/fld/FLDObject.cpp (license:
 * none), reused by tools/donor_match.py */
namespace fld {
    struct FLD_OBJ_UID {
        short uid;
        short obj_id;
    };
} // namespace fld
namespace fld {
    extern int unkfunc_02042d7c(void *a, void *b);
#pragma thumb off
    int unkfunc_02042d7c(void *a, void *b) {
        return ((FLD_OBJ_UID *) a)->uid - ((FLD_OBJ_UID *) b)->uid;
    }
} // namespace fld
