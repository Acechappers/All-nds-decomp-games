/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0201bdbc -> func_02051a50 */
/* func_0201bdbc: this-adjusting thunk (this -= 24) of the override func_02051a50 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02051a50(void);

struct ThunkB0_main_0201bdbc {
    virtual void Base0Key();
    char pad[20];
};
struct ThunkB1_main_0201bdbc {
    virtual void Target();
};
struct Thunk_main_0201bdbc : ThunkB0_main_0201bdbc, ThunkB1_main_0201bdbc {
    virtual void Key();
    void Target();
};

void Thunk_main_0201bdbc::Key() {}
