// verify: python portal/verify.py reports/to_submit/pc_0050BCB0.cpp --va 0x0050BCB0 --bin pc --match 'sub_0050BCB0'
// bin: pc
// va: 0x0050BCB0
// unit: byte twin of xb 0x001033F0 (sub_001033F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0050BCB0 (0x001033F0, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_0072F994;
extern "C" int __cdecl sub_00673C00(void);

class Class_0050BCB0
{
public:
    float sub_0050BCB0();
    char m_pad00[0x48];
    float m_Field48; // +0x48
};

float Class_0050BCB0::sub_0050BCB0()
{
    if (sub_00673C00() == 1) {
        return m_Field48;
    }
    return DAT_0072F994;
}
