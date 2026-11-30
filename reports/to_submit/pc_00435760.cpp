// verify: python portal/verify.py reports/to_submit/pc_00435760.cpp --va 0x00435760 --bin pc --match 'sub_00435760'
// bin: pc
// va: 0x00435760
// unit: byte twin of xb 0x000224D0 (sub_000224D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00435760 (0x000224D0, 9 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00435420(void);

class Class_00435760
{
public:
    void sub_00435760();
    char m_pad00[0x11];
    bool m_Field11; // +0x11
};

void Class_00435760::sub_00435760()
{
    m_Field11 = false;
    sub_00435420();
}
