// verify: python portal/verify.py reports/to_submit/pc_00532C60.cpp --va 0x00532C60 --bin pc --match 'sub_00532C60'
// bin: pc
// va: 0x00532C60
// what: Sets the flag at +0x58 and the owner's mode to 2, then picks another mode when the given name matches known names.
// unit: same class as its Xbox twin xb 0x00125EE0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

// sub_00532C60 (0x00125EE0, 104 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00743860[];
extern "C" int __cdecl sub_00443A00(int);
extern "C" __declspec(dllimport) int __cdecl _strcmpi(int, int);

class Class_00532C60
{
public:
    void sub_00532C60(int a1);
    char m_pad00[0x24];
    int m_Field24; // +0x24
    char m_pad28[0x30];
    bool m_Field58; // +0x58
};

void Class_00532C60::sub_00532C60(int a1)
{
    m_Field58 = true;
    *(unsigned short*)(sub_00443A00(m_Field24) + 1242) = 2;
    if (a1) {
        if (_strcmpi(a1, (int)DAT_00743860)) goto L_4F;
        *(unsigned short*)(sub_00443A00(m_Field24) + 1242) = 2;
        return;
    }
L_4F:
    *(unsigned short*)(sub_00443A00(m_Field24) + 1242) = 1;
}
