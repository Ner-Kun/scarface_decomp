// verify: python portal/verify.py reports/to_submit/pc_00443E60.cpp --va 0x00443E60 --bin pc --match 'sub_00443E60'
// bin: pc
// va: 0x00443E60
// what: Formats the member at +0x10 into the global text buffer and passes the text on with it.
// unit: same class as its Xbox twin xb 0x0002B060; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

// sub_00443E60 (0x0002B060, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00736EA0[];
extern "C" char DAT_0080EEA0[];
extern "C" void __cdecl sub_00489B70(int, int, int, int);
extern "C" __declspec(dllimport) void __cdecl sprintf(int, int, int);

class Class_00443E60
{
public:
    void sub_00443E60();
    char m_pad00[0x10];
    int m_Field10; // +0x10
};

void Class_00443E60::sub_00443E60()
{
    sprintf((int)DAT_0080EEA0, (int)DAT_00736EA0, m_Field10);
    sub_00489B70(0, (int)DAT_0080EEA0, m_Field10, 0);
}
