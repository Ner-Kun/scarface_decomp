// verify: python portal/verify.py reports/to_submit/pc_004D0860.cpp --va 0x004D0860 --bin pc --match 'sub_004D0860'
// bin: pc
// va: 0x004D0860
// unit: byte twin of xb 0x000AB0E0 (sub_000AB0E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D0860 (0x000AB0E0, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_005E1BB0(int, int);

class Class_004D0860
{
public:
    int sub_004D0860(int a1);
    char m_pad00[0x14];
    int m_Field14; // +0x14
    char m_pad18[0x4];
    int m_Field1C; // +0x1C
};

int Class_004D0860::sub_004D0860(int a1)
{
    int r_eax, t1;

    r_eax = a1;
    m_Field1C = a1;
    t1 = m_Field14;
    if (m_Field14) {
        r_eax = sub_005E1BB0(t1, a1);
    }
    return r_eax;
}
