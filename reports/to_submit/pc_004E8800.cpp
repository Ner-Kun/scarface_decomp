// verify: python portal/verify.py reports/to_submit/pc_004E8800.cpp --va 0x004E8800 --bin pc --match 'sub_004E8800'
// bin: pc
// va: 0x004E8800
// unit: byte twin of xb 0x00224070 (sub_00224070): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004E8800 (0x00224070, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004E8800
{
public:
    bool sub_004E8800(bool a1);
    char m_pad00[0x29];
    bool m_Field29; // +0x29
};

bool Class_004E8800::sub_004E8800(bool a1)
{
    m_Field29 = a1;
    return a1;
}
