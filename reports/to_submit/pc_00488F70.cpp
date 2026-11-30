// verify: python portal/verify.py reports/to_submit/pc_00488F70.cpp --va 0x00488F70 --bin pc --match 'vfunc_06@ScriptObjectDataLoader@@|vfunc_06@ScriptObjectDataLoader@'
// bin: pc
// va: 0x00488F70
// unit: byte twin of xb 0x00067BD0 (ScriptObjectDataLoader::vfunc_06): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ScriptObjectDataLoader::vfunc_06 (0x00067BD0, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00488DB0(int, int);

class ScriptObjectDataLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(int a1, int a2, int a3, int a4);
};

void ScriptObjectDataLoader::vfunc_06(int a1, int a2, int a3, int a4)
{
    sub_00488DB0(a3, 0);
}
