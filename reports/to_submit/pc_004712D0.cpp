// verify: python portal/verify.py reports/to_submit/pc_004712D0.cpp --va 0x004712D0 --bin pc --match 'sub_004712D0'
// bin: pc
// va: 0x004712D0
// unit: byte twin of xb 0x00055BF0 (sub_00055BF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004712D0 (0x00055BF0, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00738154[];
extern "C" char sub_00040000[];
extern "C" void __stdcall sub_00474BA0(int);

class Class_004712D0
{
public:
    Class_004712D0* sub_004712D0(int a1);
    int m_Field00; // +0x00
    char m_pad04[0x50];
    int m_Field54; // +0x54
    char m_pad58[0x2C];
    int m_Field84; // +0x84
};

Class_004712D0* Class_004712D0::sub_004712D0(int a1)
{
    sub_00474BA0(0);
    m_Field84 = a1;
    m_Field00 = (int)DAT_00738154;
    m_Field54 = (int)sub_00040000;
    return this;
}
