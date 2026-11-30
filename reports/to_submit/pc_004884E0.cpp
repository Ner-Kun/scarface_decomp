// verify: python portal/verify.py reports/to_submit/pc_004884E0.cpp --va 0x004884E0 --bin pc --match 'vfunc_00@?$DynamicCaster@VScriptFileObject@@@LoadInventory@content@@|vfunc_00@?$DynamicCaster@VScriptFileObject@@@LoadInventory@content@|vfunc_00@?$DynamicCaster@UScriptFileObject@@@LoadInventory@content@'
// bin: pc
// va: 0x004884E0
// what: Checks a loaded object's type: dynamic_cast to ScriptFileObject (the C++ run-time cast; null if it is something else).
// how: twin
// unit: byte twin of xb 0x000671A0 (content::LoadInventory::DynamicCaster<ScriptFileObject>::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as content::LoadInventory::DynamicCaster<NavMesh>::vfunc_00 (0x00035AD0), which was matched first;
// its addresses and names were swapped for this function's.
// content::LoadInventory::DynamicCaster<ScriptFileObject>::vfunc_00 (0x000671A0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007B8D8C[];
extern "C" char DAT_007C1CA8[];
extern "C" void __cdecl sub_007027CC(int, int, int, int, int);

class ScriptFileObject;

namespace content { namespace LoadInventory { 
template <class T0> class DynamicCaster
{
public:
    virtual void vfunc_00(int a1);
};
} }

template <> void content::LoadInventory::DynamicCaster<ScriptFileObject>::vfunc_00(int a1)
{
    sub_007027CC(a1, 0, (int)DAT_007B8D8C, (int)DAT_007C1CA8, 0);
}
