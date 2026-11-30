// verify: python portal/verify.py reports/to_submit/pc_0041D340.cpp --va 0x0041D340 --bin pc --match 'sub_0041D340'
// bin: pc
// va: 0x0041D340
// unit: byte twin of xb 0x000E8840 (sub_000E8840): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0041D340 (0x000E8840, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0041D340
{
public:
    bool sub_0041D340(bool a1);
    char m_pad00[0x28];
    bool m_Field28; // +0x28
};

bool Class_0041D340::sub_0041D340(bool a1)
{
    m_Field28 = a1;
    return true;
}
