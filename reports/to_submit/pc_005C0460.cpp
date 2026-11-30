// verify: python portal/verify.py reports/to_submit/pc_005C0460.cpp --va 0x005C0460 --bin pc --match 'IntimidationHUD_SetIntimidatedNPC'
// bin: pc
// va: 0x005C0460
// what: Script command IntimidationHUD::SetIntimidatedNPC: looks its text argument up (0x2B770) and hands the result to the object (0x1A4A00).
// how: twin
// unit: same source as xb 0x001BEB80 (xb_001BEB80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int __cdecl sub_00444540(const char* name, int a2);

// The object look-up by name, kept inline (the second argument is always 0).
inline int FindObject(const char* name)
{
    return sub_00444540(name, 0);
}

class Class_005C0460
{
public:
    void sub_005A8AA0(int npc);
};

namespace Script {

void __cdecl IntimidationHUD_SetIntimidatedNPC(Class_005C0460* object, int argc, const char** argv)
{
    object->sub_005A8AA0(FindObject(argv[2]));
}

}
