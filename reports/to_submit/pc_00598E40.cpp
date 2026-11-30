// verify: python portal/verify.py reports/to_submit/pc_00598E40.cpp --va 0x00598E40 --bin pc --match 'vfunc_20@NISDeleteCharacterTrack@@|vfunc_20@NISDeleteCharacterTrack@'
// bin: pc
// va: 0x00598E40
// unit: byte twin of xb 0x00185B30 (NISDeleteCharacterTrack::vfunc_20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as NISDeleteCharacterTrack::vfunc_20 (Proto 0x00163EA0), which was matched first;
// its addresses and names were swapped for this function's.
// NISDeleteCharacterTrack::vfunc_20 (Proto 0x00185B30, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0058E870(int);

class NISDeleteCharacterTrack
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual int vfunc_20(int a1);
};

int NISDeleteCharacterTrack::vfunc_20(int a1)
{
    sub_0058E870((int)this + 20);
    return 0;
}
