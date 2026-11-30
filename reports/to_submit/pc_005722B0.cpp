// verify: python portal/verify.py reports/to_submit/pc_005722B0.cpp --va 0x005722B0 --bin pc --match 'sub_005722B0'
// bin: pc
// va: 0x005722B0
// unit: byte twin of xb 0x00163DB0 (sub_00163DB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005722B0 (0x00163DB0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005722B0
{
public:
    bool sub_005722B0();
    char m_pad00[0x29D];
    bool m_Field29D; // +0x29D
};

bool Class_005722B0::sub_005722B0()
{
    return m_Field29D;
}
