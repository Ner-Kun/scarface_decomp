// verify: python portal/verify.py reports/to_submit/pc_005721A0.cpp --va 0x005721A0 --bin pc --match 'sub_005721A0'
// bin: pc
// va: 0x005721A0
// unit: byte twin of xb 0x00163CA0 (sub_00163CA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00163C40 (0x00163C40), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005721A0 (0x00163CA0, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field1AC
{
    void sub_00401F70();
};

class Class_005721A0
{
public:
    void sub_005721A0();
    char m_pad00[0x1AC];
    Field1AC* m_Field1AC; // +0x1AC
};

void Class_005721A0::sub_005721A0()
{
    m_Field1AC->sub_00401F70();
}
