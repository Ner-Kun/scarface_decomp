// verify: python portal/verify.py reports/to_submit/pc_006369B0.cpp --va 0x006369B0 --bin pc --match 'sub_006369B0'
// bin: pc
// va: 0x006369B0
// unit: byte twin of xb 0x00217670 (sub_00217670): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_006369B0 (0x00217670, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004310C0();
};

extern "C" int __stdcall sub_00430570(int, int, int);

class Class_006369B0
{
public:
    void sub_006369B0(int a1);
    char m_pad00[0xB0];
    int m_FieldB0; // +0xB0
};

void Class_006369B0::sub_006369B0(int a1)
{
    m_FieldB0 = a1;
    ((Object*)sub_00430570(20, a1, 0))->sub_004310C0();
}
