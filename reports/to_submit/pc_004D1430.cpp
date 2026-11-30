// verify: python portal/verify.py reports/to_submit/pc_004D1430.cpp --va 0x004D1430 --bin pc --match 'sub_004D1430'
// bin: pc
// va: 0x004D1430
// unit: byte twin of xb 0x000ABA40 (sub_000ABA40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D1430 (0x000ABA40, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004D1430
{
public:
    void* sub_004D1430();
    char m_pad00[0x5C8];
    int m_Field5C8; // +0x5C8
};

void* Class_004D1430::sub_004D1430()
{
    return &m_Field5C8;
}
