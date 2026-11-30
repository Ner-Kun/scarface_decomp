// verify: python portal/verify.py reports/to_submit/pc_005731C0.cpp --va 0x005731C0 --bin pc --match 'sub_005731C0'
// bin: pc
// va: 0x005731C0
// unit: byte twin of xb 0x00164C20 (sub_00164C20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005731C0 (0x00164C20, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005731C0
{
public:
    int sub_005731C0();
    char m_pad00[0x1AC];
    int m_Field1AC; // +0x1AC
};

int Class_005731C0::sub_005731C0()
{
    return m_Field1AC;
}
