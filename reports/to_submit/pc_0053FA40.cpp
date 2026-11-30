// verify: python portal/verify.py reports/to_submit/pc_0053FA40.cpp --va 0x0053FA40 --bin pc --match 'sub_0053FA40'
// bin: pc
// va: 0x0053FA40
// unit: byte twin of xb 0x00131890 (sub_00131890): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0053FA40 (0x00131890, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0053FA40
{
public:
    bool sub_0053FA40();
    char m_pad00[0x5C7];
    bool m_Field5C7; // +0x5C7
};

bool Class_0053FA40::sub_0053FA40()
{
    return m_Field5C7;
}
