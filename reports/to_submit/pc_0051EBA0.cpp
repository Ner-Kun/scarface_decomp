// verify: python portal/verify.py reports/to_submit/pc_0051EBA0.cpp --va 0x0051EBA0 --bin pc --match 'sub_0051EBA0'
// bin: pc
// va: 0x0051EBA0
// unit: byte twin of xb 0x002BE700 (sub_002BE700): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// sub_0051EBA0 (0x002BE700, 3 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0051EBA0
{
public:
    int sub_0051EBA0();
    int m_Field00; // +0x00
};

int Class_0051EBA0::sub_0051EBA0()
{
    return m_Field00;
}
