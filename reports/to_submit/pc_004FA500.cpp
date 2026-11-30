// verify: python portal/verify.py reports/to_submit/pc_004FA500.cpp --va 0x004FA500 --bin pc --match 'sub_004FA500'
// bin: pc
// va: 0x004FA500
// unit: byte twin of xb 0x000F17A0 (sub_000F17A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004FA500 (0x000F17A0, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004FA500
{
public:
    bool sub_004FA500(bool a1);
    char m_pad00[0x435];
    bool m_Field435; // +0x435
};

bool Class_004FA500::sub_004FA500(bool a1)
{
    m_Field435 = a1;
    return a1;
}
