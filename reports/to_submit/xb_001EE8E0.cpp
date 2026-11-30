// verify: python portal/verify.py reports/to_submit/xb_001EE8E0.cpp --va 0x001EE8E0 --bin xb --match 'sub_001EE8E0'
// bin: xb
// va: 0x001EE8E0
// what: Registers 2 script fields (0x73780) and one method (0x11BDA0, method 0x2E090).
// unit: script field registration (examiner WO16 list, tier S: written from its own bytes)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0039D520[];
extern "C" char DAT_0043E878[];
extern "C" char DAT_0043E888[];
extern "C" char DAT_0043E894[];
extern "C" char DAT_0043E8A8[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

// The method's class has two base classes, so a pointer to one of its methods is two words
// (the function and a this-adjustment): the game pushes 0x2E090 and 0.
struct Class_0002E090_Part1 { int m_Field00; };
struct Class_0002E090_Part2 { int m_Field00; };

class Class_0002E090 : public Class_0002E090_Part1, public Class_0002E090_Part2
{
public:
    void sub_0002E090();
};

typedef void (Class_0002E090::*Method)();

extern "C" void __cdecl sub_0011BDA0(int, int, int, Method, int, int, int);

void __cdecl sub_001EE8E0()
{
    sub_00073780((int)DAT_0043E8A8, 4, 0, 0, 0x12c, 0, 0, 0, 0);
    sub_00073780((int)DAT_0043E894, 4, 0, 0, 0x12d, 0, 0, 0, 0);
    sub_0011BDA0((int)DAT_0043E878, (int)DAT_0043E888, (int)DAT_0039D520, &Class_0002E090::sub_0002E090, 2, 2, (int)DAT_0039D520);
}
