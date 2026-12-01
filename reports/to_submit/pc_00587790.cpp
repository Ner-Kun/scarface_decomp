// verify: python portal/verify.py reports/to_submit/pc_00587790.cpp --va 0x00587790 --bin pc --match sub_00587790
// bin: pc
// va: 0x00587790
// what: Script command CharacterObject KillMe: builds damage information (0x5745C0 with 0), sets its flag +0x30, hands it to 0x578DB0; true.
// unit: PC build of xb 0x00178570 (Script::CharacterObject_KillMe): same statements; the PC build has an exception frame, so the block is a real object with a constructor
// tool: claude-fable-5-2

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

bool __cdecl sub_00587790(Class_00578DB0* object, int argc, const char** argv)
{
    Class_005745C0 info(0);
    info.m_Field30 = true;
    object->sub_00578DB0(&info);
    return true;
}
