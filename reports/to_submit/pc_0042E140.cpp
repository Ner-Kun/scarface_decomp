// verify: python portal/verify.py reports/to_submit/pc_0042E140.cpp --va 0x0042E140 --bin pc --match sub_0042E140
// bin: pc
// va: 0x0042E140
// what: Frees the held block when the kind byte at +0x41 is 3 or 4.
// unit: same class as its Xbox twin xb 0x0001FB50; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones and the member offsets / virtual slots moved to the PC layout
// tool: claude-opus-5-5

// sub_0042E140 (0x0001FB50, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0043CE70(int);

class Class_0042E140
{
public:
    void sub_0042E140();
    int m_Field00; // +0x00
    char m_pad04[0x3D];
    unsigned char m_Field41; // +0x41
};

void Class_0042E140::sub_0042E140()
{
    if (m_Field41 == 3) {
        sub_0043CE70(m_Field00);
    }
    if (m_Field41 == 4) {
        sub_0043CE70(m_Field00);
    }
}
