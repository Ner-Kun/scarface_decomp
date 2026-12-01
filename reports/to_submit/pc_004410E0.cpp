// verify: python portal/verify.py reports/to_submit/pc_004410E0.cpp --va 0x004410E0 --bin pc --match 'sub_004410E0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004410E0
// unit: same source as xb 0x000CE910 (sub_000CE910): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004410E0 (0x000CE910, 77 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004F1D80();
};

extern "C" int DAT_0080ECF4;
extern "C" int DAT_00822C18;
extern "C" void __cdecl sub_0043CEC0(int);
extern "C" void __cdecl sub_005E1BB0(int);

class Class_004410E0
{
public:
    void sub_004410E0();
    char m_pad00[0x20];
    int m_Field20; // +0x20
    int m_Field24; // +0x24
};

void Class_004410E0::sub_004410E0()
{
    sub_0043CEC0(m_Field24);
    m_Field24 = -1;
    if (*(bool*)(DAT_0080ECF4 + 628) & 32) {
        sub_005E1BB0(16);
        m_Field20 = -1;
        return;
    }
    ((Object*)DAT_00822C18)->sub_004F1D80();
    m_Field20 = -1;
}
