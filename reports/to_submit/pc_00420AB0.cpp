// verify: python portal/verify.py reports/to_submit/pc_00420AB0.cpp --va 0x00420AB0 --bin pc --match 'sub_00420AB0'
// bin: pc
// va: 0x00420AB0
// unit: byte twin of xb 0x00012420 (sub_00012420): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00420AB0 (0x00012420, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00801774;

class Class_00420AB0
{
public:
    Class_00420AB0* sub_00420AB0(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

Class_00420AB0* Class_00420AB0::sub_00420AB0(int a1)
{
    m_Field00 = a1;
    m_Field04 = DAT_00801774;
    DAT_00801774 = a1;
    return this;
}
