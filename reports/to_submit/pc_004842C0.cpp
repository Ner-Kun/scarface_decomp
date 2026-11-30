// verify: python portal/verify.py reports/to_submit/pc_004842C0.cpp --va 0x004842C0 --bin pc --match 'sub_004842C0'
// bin: pc
// va: 0x004842C0
// unit: byte twin of xb 0x000C6540 (sub_000C6540): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004842C0 (0x000C6540, 54 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field5C
{
    bool sub_00483650(int);
    int sub_00483680(int);
};

struct Object
{
    void sub_00483540();
};

class Class_004842C0
{
public:
    void sub_004842C0();
    char m_pad00[0x5C];
    Field5C* m_Field5C; // +0x5C
    int m_Field60; // +0x60
    char m_pad64[0x8];
    int m_Field6C; // +0x6C
    char m_Field70; // +0x70
};

void Class_004842C0::sub_004842C0()
{
    int t3;
    Field5C* t4;

    if (m_Field5C->sub_00483650(m_Field70)) {
        m_Field60 = 0;
        t3 = m_Field5C->sub_00483680(m_Field70);
        t4 = m_Field5C;
        m_Field6C = t3;
        ((Object*)(int)t4)->sub_00483540();
        return;
    }
}
