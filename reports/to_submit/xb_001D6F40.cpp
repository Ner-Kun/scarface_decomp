// verify: python portal/verify.py reports/to_submit/xb_001D6F40.cpp --va 0x001D6F40 --bin xb --match 'sub_001D6F40'
// bin: xb
// va: 0x001D6F40
// what: Registers 4 script fields (0x73780): MaxDistance, Priority, ShellTag, IsEnabled.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char sub_001D6F00[];
extern "C" char DAT_0039D520[];
extern "C" char DAT_0043B594[];
extern "C" char DAT_0043B5A0[];
extern "C" char DAT_0043B5AC[];
extern "C" char DAT_0043B5B8[];
extern "C" char DAT_0043B5C4[];
extern "C" void __cdecl sub_00070820(int, int, int, int, int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001D6F40()
{
    sub_00070820((int)DAT_0043B5C4, (int)DAT_0039D520, (int)sub_001D6F00, 1, 1, (int)DAT_0039D520);
    sub_00073780((int)DAT_0043B5B8, 6, 0, 0, 0x7c, 0, 0, 0, 0);   // "MaxDistance"
    sub_00073780((int)DAT_0043B5AC, 6, 0, 0, 0x80, 0, 0, 0, 0);   // "Priority"
    sub_00073780((int)DAT_0043B5A0, 8, 0, 0, 0x84, 0, 0, 0, 0);   // "ShellTag"
    sub_00073780((int)DAT_0043B594, 4, 0, 0, 0x8c, 0, 0, 0, 0);   // "IsEnabled"
}
