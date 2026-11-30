// verify: python portal/verify.py reports/to_submit/pc_00573300.cpp --va 0x00573300 --bin pc --match 'sub_00573300'
// bin: pc
// va: 0x00573300
// unit: byte twin of xb 0x00164D60 (sub_00164D60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00573300 (0x00164D60, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00573300
{
public:
    bool sub_00573300(bool a1);
    char m_pad00[0x422];
    bool m_Field422; // +0x422
};

bool Class_00573300::sub_00573300(bool a1)
{
    m_Field422 = a1;
    return a1;
}
