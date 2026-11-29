// verify: python portal/verify.py reports/to_submit/xb_001BEB80.cpp --va 0x001BEB80 --bin xb --match 'IntimidationHUD_SetIntimidatedNPC'
// bin: xb
// va: 0x001BEB80
// what: Script command IntimidationHUD::SetIntimidatedNPC: looks its text argument up (0x2B770) and hands the result to the object (0x1A4A00).
// unit: twin of 0x00119A00 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int __cdecl sub_0002B770(const char* name, int a2);

// The object look-up by name, kept inline (the second argument is always 0).
inline int FindObject(const char* name)
{
    return sub_0002B770(name, 0);
}

class Class_001BEB80
{
public:
    void sub_001A4A00(int npc);
};

namespace Script {

void __cdecl IntimidationHUD_SetIntimidatedNPC(Class_001BEB80* object, int argc, const char** argv)
{
    object->sub_001A4A00(FindObject(argv[2]));
}

}
