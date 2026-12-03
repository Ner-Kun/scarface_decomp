// verify: python portal/verify.py reports/to_submit/pc_0042E2E0.cpp --va 0x0042E2E0 --bin pc --match sub_0042E2E0
// bin: pc
// va: 0x0042E2E0
// what: Frees the held block when the kind byte is 3 or 4, then holds the new value with kind 1.
// unit: same class as its Xbox twin xb 0x0001FC80; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones and the member offsets / virtual slots moved to the PC layout
// tool: claude-opus-5-5

// sub_0042E2E0 (0x0001FC80, 65 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_0043CE70(int);

class Class_0042E2E0
{
public:
    int sub_0042E2E0(int a1);
    int m_Field00; // +0x00
    char m_pad04[0x3D];
    unsigned char m_Field41; // +0x41
};

int Class_0042E2E0::sub_0042E2E0(int a1)
{
    int t2;

    if (m_Field41 == 3) {
        sub_0043CE70(m_Field00);
    }
    if (m_Field41 == 4) {
        t2 = sub_0043CE70(m_Field00);
        m_Field00 = a1;
        m_Field41 = 1;
        return t2;
    }
    m_Field00 = a1;
    m_Field41 = 1;
    return a1;
}
