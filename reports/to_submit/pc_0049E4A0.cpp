// verify: python portal/verify.py reports/to_submit/pc_0049E4A0.cpp --va 0x0049E4A0 --bin pc --match 'sub_0049E4A0'
// bin: pc
// va: 0x0049E4A0
// unit: byte twin of xb 0x0007ABD0 (sub_0007ABD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0049E4A0 (0x0007ABD0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004A5D70(int, int);
};

class Class_0049E4A0
{
public:
    void sub_0049E4A0();
    char m_pad00[0x8C];
    int m_Field8C; // +0x8C
    char m_pad90[0x8C];
    int m_Field11C; // +0x11C
};

void Class_0049E4A0::sub_0049E4A0()
{
    int r_eax;

    r_eax = 0;
    if (m_Field11C & 64) {
        r_eax = m_Field8C;
        if (!r_eax) goto L_23;
        r_eax = ((Object*)r_eax)->sub_004A5D70((int)this + 244, 1);
    }
L_23:
    return;
}
