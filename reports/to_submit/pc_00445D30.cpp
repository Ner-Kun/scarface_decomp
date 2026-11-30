// verify: python portal/verify.py reports/to_submit/pc_00445D30.cpp --va 0x00445D30 --bin pc --match 'vfunc_06@ScriptObjectLoader@@|vfunc_06@ScriptObjectLoader@'
// bin: pc
// va: 0x00445D30
// unit: byte twin of xb 0x0002CE10 (ScriptObjectLoader::vfunc_06): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ScriptObjectLoader::vfunc_06 (0x0002CE10, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080EFBC;
extern "C" void __cdecl sub_00445B00(int, int, int, int, int);

class ScriptObjectLoader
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

void ScriptObjectLoader::vfunc_06(int a1, int a2, int a3, int a4)
{
    sub_00445B00(a1, a2, a3, DAT_0080EFBC, 0);
}
