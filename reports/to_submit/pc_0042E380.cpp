// verify: python portal/verify.py reports/to_submit/pc_0042E380.cpp --va 0x0042E380 --bin pc --match sub_0042E380
// bin: pc
// va: 0x0042E380
// what: Frees the held block when the kind byte is 3 or 4, allocates a new one, stores the flag at +0x3D and marks kind 4.
// unit: same class as its Xbox twin xb 0x0001FD20; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones and the member offsets / virtual slots moved to the PC layout
// tool: claude-opus-5-5

// sub_0042E380 (0x0001FD20, 73 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0043CE70(int);
extern "C" int __cdecl sub_004C0630(int, int, int, int);

class Class_0042E380
{
public:
    bool sub_0042E380(int a1, bool a2);
    int m_Field00; // +0x00
    char m_pad04[0x39];
    bool m_Field3D; // +0x3D
    char m_pad3E[0x3];
    unsigned char m_Field41; // +0x41
};

bool Class_0042E380::sub_0042E380(int a1, bool a2)
{
    if (m_Field41 == 3) {
        sub_0043CE70(m_Field00);
    }
    if (m_Field41 == 4) {
        sub_0043CE70(m_Field00);
    }
    m_Field00 = sub_004C0630(2, a1, 0, 0);
    m_Field3D = a2;
    m_Field41 = 4;
    return a2;
}
