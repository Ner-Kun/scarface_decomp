// verify: python portal/verify.py reports/to_submit/pc_00401230.cpp --va 0x00401230 --bin pc --match 'sub_00401230'
// bin: pc
// va: 0x00401230
// unit: byte twin of xb 0x000CA1E0 (sub_000CA1E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00401230 (0x000CA1E0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00401230
{
public:
    void sub_00401230();
    int m_Field00; // +0x00
};

void Class_00401230::sub_00401230()
{
    m_Field00 = 0;
}
