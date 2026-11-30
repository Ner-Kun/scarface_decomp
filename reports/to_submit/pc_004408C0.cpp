// verify: python portal/verify.py reports/to_submit/pc_004408C0.cpp --va 0x004408C0 --bin pc --match 'sub_004408C0'
// bin: pc
// va: 0x004408C0
// unit: byte twin of xb 0x000CE130 (sub_000CE130): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004408C0 (0x000CE130, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004406C0(void);

class Class_004408C0
{
public:
    void sub_004408C0();
    char m_pad00[0x9C];
    int m_Field9C; // +0x9C
};

void Class_004408C0::sub_004408C0()
{
    m_Field9C = 2;
    sub_004406C0();
}
