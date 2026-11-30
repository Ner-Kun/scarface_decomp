// verify: python portal/verify.py reports/to_submit/pc_00489720.cpp --va 0x00489720 --bin pc --match 'sub_00489720'
// bin: pc
// va: 0x00489720
// unit: byte twin of xb 0x00068320 (sub_00068320): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00489720 (0x00068320, 55 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006DC500(int);

class Class_00489720
{
public:
    int sub_00489720(int a1, int a2);
    char m_pad00[0x8];
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
};

int Class_00489720::sub_00489720(int a1, int a2)
{
    int t1;

    t1 = m_Field08;
    if (m_Field08) {
        sub_006DC500(t1);
        m_Field08 = a1;
        m_Field0C = a2;
        return a1;
    }
    m_Field08 = a1;
    m_Field0C = a2;
    return a2;
}
