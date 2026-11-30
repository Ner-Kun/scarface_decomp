// verify: python portal/verify.py reports/to_submit/pc_005207A0.cpp --va 0x005207A0 --bin pc --match 'sub_005207A0'
// bin: pc
// va: 0x005207A0
// unit: byte twin of xb 0x001176B0 (sub_001176B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005207A0 (0x001176B0, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_00520670(int);

class Class_005207A0
{
public:
    void sub_005207A0();
    char m_pad00[0x81];
    bool m_Field81; // +0x81
};

void Class_005207A0::sub_005207A0()
{
    sub_00520670(3);
    m_Field81 = true;
}
