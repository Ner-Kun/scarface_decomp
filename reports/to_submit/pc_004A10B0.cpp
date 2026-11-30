// verify: python portal/verify.py reports/to_submit/pc_004A10B0.cpp --va 0x004A10B0 --bin pc --match 'sub_004A10B0'
// bin: pc
// va: 0x004A10B0
// unit: byte twin of xb 0x0007CA80 (sub_0007CA80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004A10B0 (0x0007CA80, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field100
{
    int sub_00401240();
    bool sub_00401260();
};

class Class_004A10B0
{
public:
    int sub_004A10B0();
    char m_pad00[0x100];
    Field100 m_Field100; // +0x100
};

int Class_004A10B0::sub_004A10B0()
{
    if (m_Field100.sub_00401260()) {
        if (m_Field100.sub_00401240() > 500) goto L_27;
        return 1;
    }
L_27:
    return 0;
}
