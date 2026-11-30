// verify: python portal/verify.py reports/to_submit/pc_0049E370.cpp --va 0x0049E370 --bin pc --match 'sub_0049E370'
// bin: pc
// va: 0x0049E370
// unit: byte twin of xb 0x0007AAB0 (sub_0007AAB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0049E370 (0x0007AAB0, 173 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073AE68[];
extern "C" char DAT_0073AEB8[];
extern "C" char DAT_0073AEC0[];
extern "C" char DAT_0073AEC8[];
extern "C" char DAT_0073AED4[];
extern "C" char DAT_0073AEE0[];
extern "C" char DAT_0073AEF0[];
extern "C" char DAT_0073AF04[];
extern "C" void __stdcall sub_0049E250(int, int, int, int);

class Class_0049E370
{
public:
    void sub_0049E370(int a1, int a2);
    void sub_0049E250(int, int, int, int);
    char m_pad00[0x70];
    int m_Field70; // +0x70
    int m_Field74; // +0x74
    int m_Field78; // +0x78
    int m_Field7C; // +0x7C
    int m_Field80; // +0x80
    int m_Field84; // +0x84
    int m_Field88; // +0x88
    int m_Field8C; // +0x8C
};

void Class_0049E370::sub_0049E370(int a1, int a2)
{
    ::sub_0049E250((int)(&m_Field70), a1, a2, (int)DAT_0073AF04);
    sub_0049E250((int)(&m_Field74), a1, a2, (int)DAT_0073AEF0);
    sub_0049E250((int)(&m_Field8C), a1, a2, (int)DAT_0073AEE0);
    sub_0049E250((int)(&m_Field78), a1, a2, (int)DAT_0073AE68);
    sub_0049E250((int)(&m_Field7C), a1, a2, (int)DAT_0073AED4);
    sub_0049E250((int)(&m_Field80), a1, a2, (int)DAT_0073AEC8);
    sub_0049E250((int)(&m_Field84), a1, a2, (int)DAT_0073AEC0);
    sub_0049E250((int)(&m_Field88), a1, a2, (int)DAT_0073AEB8);
}
