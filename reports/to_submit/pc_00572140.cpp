// verify: python portal/verify.py reports/to_submit/pc_00572140.cpp --va 0x00572140 --bin pc --match 'sub_00572140'
// bin: pc
// va: 0x00572140
// unit: byte twin of xb 0x00163C40 (sub_00163C40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00572140 (0x00163C40, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field1AC
{
    void sub_004049F0();
};

class Class_00572140
{
public:
    void sub_00572140();
    char m_pad00[0x1AC];
    Field1AC* m_Field1AC; // +0x1AC
};

void Class_00572140::sub_00572140()
{
    m_Field1AC->sub_004049F0();
}
