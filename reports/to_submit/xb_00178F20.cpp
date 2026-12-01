// verify: python portal/verify.py reports/to_submit/xb_00178F20.cpp --va 0x00178F20 --bin xb --match 'CharacterObject_ApplyDamage'
// bin: xb
// va: 0x00178F20
// what: Script command CharacterObject_ApplyDamage: sets up damage information (0x165C60 with 0), stores argument 1 as a number at +0x10 and hands it to 0x16A660.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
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

void __cdecl CharacterObject_ApplyDamage(Class_0016A660* object, int argc, const char** argv)
{
    int amount = sub_002FC43E(argv[2]);
    Class_00165C60 info;
    info.sub_00165C60(0);   // ctor-as-call: 0x00165C60
    info.m_Field10 = amount;
    object->sub_0016A660(&info);
}

}
