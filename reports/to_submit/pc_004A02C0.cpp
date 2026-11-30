// verify: python portal/verify.py reports/to_submit/pc_004A02C0.cpp --va 0x004A02C0 --bin pc --match 'sub_004A02C0'
// bin: pc
// va: 0x004A02C0
// unit: byte twin of xb 0x0007C610 (sub_0007C610): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004A02C0 (0x0007C610, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field110
{
    int sub_00401240();
    bool sub_00401260();
};

class Class_004A02C0
{
public:
    int sub_004A02C0();
    char m_pad00[0x110];
    Field110 m_Field110; // +0x110
};

int Class_004A02C0::sub_004A02C0()
{
    if (m_Field110.sub_00401260()) {
        if (m_Field110.sub_00401240() > 100) goto L_25;
        return 1;
    }
L_25:
    return 0;
}
