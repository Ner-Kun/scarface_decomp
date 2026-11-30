// verify: python portal/verify.py reports/to_submit/pc_004E4D30.cpp --va 0x004E4D30 --bin pc --match 'sub_004E4D30'
// bin: pc
// va: 0x004E4D30
// unit: byte twin of xb 0x000C0AE0 (sub_000C0AE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004E4D30 (0x000C0AE0, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field0C
{
    void sub_004AC1D0();
};

extern "C" void __cdecl sub_004E41A0(void);

class Class_004E4D30
{
public:
    void sub_004E4D30();
    char m_pad00[0xC];
    Field0C m_Field0C; // +0x0C
};

void Class_004E4D30::sub_004E4D30()
{
    sub_004E41A0();
    m_Field0C.sub_004AC1D0();
}
