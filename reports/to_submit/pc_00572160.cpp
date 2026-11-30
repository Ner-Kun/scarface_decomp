// verify: python portal/verify.py reports/to_submit/pc_00572160.cpp --va 0x00572160 --bin pc --match 'sub_00572160'
// bin: pc
// va: 0x00572160
// unit: byte twin of xb 0x00163C60 (sub_00163C60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00572160 (0x00163C60, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field1AC
{
    bool sub_00404AA0(int);
};

class Class_00572160
{
public:
    bool sub_00572160();
    char m_pad00[0x1AC];
    Field1AC* m_Field1AC; // +0x1AC
};

bool Class_00572160::sub_00572160()
{
    if (m_Field1AC) {
        return m_Field1AC->sub_00404AA0(1);
    }
    return false;
}
