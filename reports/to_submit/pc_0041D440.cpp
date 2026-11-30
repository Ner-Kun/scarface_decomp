// verify: python portal/verify.py reports/to_submit/pc_0041D440.cpp --va 0x0041D440 --bin pc --match 'sub_0041D440'
// bin: pc
// va: 0x0041D440
// unit: byte twin of xb 0x000E8960 (sub_000E8960): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0041D440 (0x000E8960, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0041D440
{
public:
    bool sub_0041D440(bool a1);
    char m_pad00[0x61];
    bool m_Field61; // +0x61
};

bool Class_0041D440::sub_0041D440(bool a1)
{
    m_Field61 = a1;
    return true;
}
