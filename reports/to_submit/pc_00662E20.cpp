// verify: python portal/verify.py reports/to_submit/pc_00662E20.cpp --va 0x00662E20 --bin pc --match 'sub_00662E20'
// bin: pc
// va: 0x00662E20
// unit: byte twin of xb 0x00244710 (sub_00244710): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00662E20 (0x00244710, 55 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00661260(int, int);
};

extern "C" void __stdcall sub_006606D0(int);

class Class_00662E20
{
public:
    void sub_00662E20(int a1);
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
    char m_pad10[0x8];
    int m_Field18; // +0x18
    char m_pad1C[0x8];
    int m_Field24; // +0x24
};

void Class_00662E20::sub_00662E20(int a1)
{
    sub_006606D0(a1);
    ((Object*)a1)->sub_00661260((int)(&m_Field0C), (int)(&m_Field0C));
    ((Object*)a1)->sub_00661260((int)(&m_Field18), (int)(&m_Field18));
    ((Object*)a1)->sub_00661260((int)(&m_Field24), (int)(&m_Field24));
}
