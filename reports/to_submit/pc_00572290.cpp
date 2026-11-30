// verify: python portal/verify.py reports/to_submit/pc_00572290.cpp --va 0x00572290 --bin pc --match 'sub_00572290'
// bin: pc
// va: 0x00572290
// unit: byte twin of xb 0x00163D90 (sub_00163D90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00163C40 (0x00163C40), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00572290 (0x00163D90, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field1AC
{
    void sub_00401FF0();
};

class Class_00572290
{
public:
    void sub_00572290();
    char m_pad00[0x1AC];
    Field1AC* m_Field1AC; // +0x1AC
};

void Class_00572290::sub_00572290()
{
    m_Field1AC->sub_00401FF0();
}
