// verify: python portal/verify.py reports/to_submit/pc_00642F00.cpp --va 0x00642F00 --bin pc --match 'sub_00642F00' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00642F00
// unit: same source as xb 0x00189360 (sub_00189360): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00642F00 (0x00189360, 92 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldB0
{
    int sub_00673C00();
    int sub_005DCB20();
};

struct Object
{
    void sub_004EA8D0(int);
};

extern "C" int DAT_00822AF8;
extern "C" int __cdecl sub_00424EA0(int, int);
extern "C" void __cdecl sub_00451A80(int, int);

class Class_00642F00
{
public:
    void sub_00642F00();
    char m_pad00[0xB0];
    FieldB0* m_FieldB0; // +0xB0
    int m_FieldB4; // +0xB4
};

void Class_00642F00::sub_00642F00()
{
    int r_edi;

    r_edi = m_FieldB0->sub_00673C00();
    if (m_FieldB4 & 2) {
        sub_00451A80(r_edi, m_FieldB0->sub_005DCB20());
    }
    if (m_FieldB4 & 1) {
        ((Object*)DAT_00822AF8)->sub_004EA8D0(sub_00424EA0(r_edi, m_FieldB0->sub_005DCB20()));
    }
}
