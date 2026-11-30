// verify: python portal/verify.py reports/to_submit/pc_004C0290.cpp --va 0x004C0290 --bin pc --match 'sub_004C0290'
// bin: pc
// va: 0x004C0290
// unit: byte twin of xb 0x000999A0 (sub_000999A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C0290 (0x000999A0, 56 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0043C800(int);
    void sub_0043C820();
};

extern "C" void __cdecl sub_0043CE70(int);

class Class_004C0290
{
public:
    void sub_004C0290();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    unsigned short m_Field08; // +0x08
    unsigned short m_Field0A; // +0x0A
    char m_pad0C[0x2];
    unsigned short m_Field0E; // +0x0E
};

void Class_004C0290::sub_004C0290()
{
    int local_4;

    ((Object*)(int)(&local_4))->sub_0043C800(m_Field04);
    sub_0043CE70(m_Field00);
    m_Field00 = 0;
    m_Field08 = 0;
    m_Field0A = 0;
    m_Field0E = 0;
    ((Object*)(int)(&local_4))->sub_0043C820();
}
