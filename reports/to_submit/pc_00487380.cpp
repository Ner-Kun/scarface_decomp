// verify: python portal/verify.py reports/to_submit/pc_00487380.cpp --va 0x00487380 --bin pc --match 'sub_00487380'
// bin: pc
// va: 0x00487380
// what: Allocates and builds the global 0xC0-byte object, stores it in the global, then runs its start-up calls.
// unit: same class as its Xbox twin xb 0x000C9510; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones and the member offsets / virtual slots moved to the PC layout
// tool: claude-opus-5-5

// sub_00487380 (0x000C9510, 66 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    int sub_00485BA0(int, int);
    void sub_00486770();
};

extern "C" char DAT_007398F4[];
extern "C" int DAT_00811E0C;
extern "C" int __cdecl sub_0043CE20(int, int);

int __cdecl sub_00487380(void)
{
    int r_eax;

    r_eax = sub_0043CE20(192, 7);
    if (r_eax) {
        r_eax = ((Object*)r_eax)->sub_00485BA0((int)DAT_007398F4, 7);
    } else {
        r_eax = 0;
    }
    DAT_00811E0C = r_eax;
    ((Object*)r_eax)->vfunc_07();
    ((Object*)DAT_00811E0C)->sub_00486770();
    r_eax = DAT_00811E0C;
    return r_eax;
}
