// verify: python portal/verify.py reports/to_submit/pc_0041BC40.cpp --va 0x0041BC40 --bin pc --match 'sub_0041BC40'
// bin: pc
// va: 0x0041BC40
// unit: byte twin of xb 0x00184EA0 (sub_00184EA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0041BC40 (0x00184EA0, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0041BC40
{
public:
    bool sub_0041BC40(int a1);
    char m_pad00[0x24];
    int m_Field24; // +0x24
};

bool Class_0041BC40::sub_0041BC40(int a1)
{
    m_Field24 = a1;
    return true;
}
