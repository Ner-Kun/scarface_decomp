// verify: python portal/verify.py reports/to_submit/pc_00572240.cpp --va 0x00572240 --bin pc --match 'sub_00572240'
// bin: pc
// va: 0x00572240
// unit: byte twin of xb 0x00163D40 (sub_00163D40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00572240 (0x00163D40, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field1AC
{
    void sub_00403320();
};

class Class_00572240
{
public:
    bool sub_00572240();
    char m_pad00[0x1AC];
    Field1AC* m_Field1AC; // +0x1AC
};

bool Class_00572240::sub_00572240()
{
    m_Field1AC->sub_00403320();
    return true;
}
