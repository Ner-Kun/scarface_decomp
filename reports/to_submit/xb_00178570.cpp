// verify: python portal/verify.py reports/to_submit/xb_00178570.cpp --va 0x00178570 --bin xb --match 'CharacterObject_KillMe'
// bin: xb
// va: 0x00178570
// what: Script command CharacterObject_KillMe: sets up damage information (0x165C60 with 0), sets its flag +0x30 and hands it to 0x16A660 of the object; true.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

// A four-byte member whose destructor is empty in the game (the shared one-byte function).
struct Class_00178570_Part
{
    ~Class_00178570_Part();
    int m_Field00;
};

// 0x34 bytes of damage information, set up by 0x165C60.
struct Class_00165C60
{
    void sub_00165C60(int a1);
    char m_pad00[0x10];
    int m_Field10;   // +0x10
    int m_Field14;
    Class_00178570_Part m_Field18;   // +0x18
    Class_00178570_Part m_Field1C;   // +0x1C
    char m_pad20[0x10];
    bool m_Field30;   // +0x30
};

class Class_0016A660
{
public:
    void sub_0016A660(Class_00165C60* info);
};

namespace Script {

bool __cdecl CharacterObject_KillMe(Class_0016A660* object, int argc, const char** argv)
{
    Class_00165C60 info;
    info.sub_00165C60(0);   // ctor-as-call: 0x00165C60
    info.m_Field30 = true;
    object->sub_0016A660(&info);
    return true;
}

}
