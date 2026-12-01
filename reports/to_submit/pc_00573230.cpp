// verify: python portal/verify.py reports/to_submit/pc_00573230.cpp --va 0x00573230 --bin pc --match 'sub_00573230' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00573230
// unit: same source as xb 0x00164C90 (sub_00164C90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00573230 (0x00164C90, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field1AC
{
    bool sub_004046F0(int);
};

class Class_00573230
{
public:
    int sub_00573230();
    char m_pad00[0x1AC];
    Field1AC* m_Field1AC; // +0x1AC
};

int Class_00573230::sub_00573230()
{
    return !((unsigned char)(m_Field1AC->sub_004046F0(65535) - 1));
}
