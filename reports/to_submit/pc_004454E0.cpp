// verify: python portal/verify.py reports/to_submit/pc_004454E0.cpp --va 0x004454E0 --bin pc --match 'sub_004454E0'
// bin: pc
// va: 0x004454E0
// unit: byte twin of xb 0x0002C6B0 (sub_0002C6B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004454E0 (0x0002C6B0, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field18
{
    bool sub_00444BB0(int, int);
};

class Class_004454E0
{
public:
    bool sub_004454E0(int a1);
    char m_pad00[0x18];
    Field18* m_Field18; // +0x18
};

bool Class_004454E0::sub_004454E0(int a1)
{
    if (m_Field18) {
        if (!m_Field18->sub_00444BB0((int)this, a1)) goto L_1D;
        return true;
    }
L_1D:
    return false;
}
