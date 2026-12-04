// verify: python portal/verify.py reports/to_submit/pc_005882E0.cpp --va 0x005882E0 --bin pc --match sub_005882E0
// bin: pc
// va: 0x005882E0
// what: Script command CharacterObject ApplyDamage: damage information (0x5745C0 with 0) with argument 1 as a number at +0x10 goes to 0x578DB0.
// unit: PC build of xb 0x00178F20 (Script::CharacterObject_ApplyDamage): same statements; exception frame, real constructor, atoi through the import table
// tool: claude-fable-5-2
// fixed: atoi declared extern "C" so the import slot is checked by name (claude-opus-5-5)

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);

// A four-byte member whose destructor is empty in the game (the shared one-byte function).
struct Class_005745C0_Part
{
    ~Class_005745C0_Part();
    int m_Field00;
};

// 0x34 bytes of damage information. Its constructor is the game's 0x005745C0.
struct Class_005745C0
{
    Class_005745C0(int a1);   // constructor: 0x005745C0
    char m_pad00[0x10];
    int m_Field10;   // +0x10
    int m_Field14;
    Class_005745C0_Part m_Field18;   // +0x18
    Class_005745C0_Part m_Field1C;   // +0x1C
    char m_pad20[0x10];
    bool m_Field30;   // +0x30
};

class Class_00578DB0
{
public:
    void sub_00578DB0(Class_005745C0* info);
};

void __cdecl sub_005882E0(Class_00578DB0* object, int argc, const char** argv)
{
    int amount = atoi(argv[2]);
    Class_005745C0 info(0);
    info.m_Field10 = amount;
    object->sub_00578DB0(&info);
}