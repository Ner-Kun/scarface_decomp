// verify: python portal/verify.py reports/to_submit/pc_00642F60.cpp --va 0x00642F60 --bin pc --match 'sub_00642F60' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00642F60
// unit: same source as xb 0x001893C0 (sub_001893C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00642F60 (0x001893C0, 96 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldB0
{
    int sub_00673C00();
};

struct Object
{
    void sub_004ECC30(int);
};

extern "C" int DAT_00822AF8;
extern "C" int __cdecl sub_004223F0(int);
extern "C" int __cdecl sub_00422430(int);
extern "C" void __cdecl sub_00422450(int, int);
extern "C" void __cdecl sub_004510E0(int);

class Class_00642F60
{
public:
    void sub_00642F60();
    char m_pad00[0xB0];
    FieldB0* m_FieldB0; // +0xB0
    int m_FieldB4; // +0xB4
};

void Class_00642F60::sub_00642F60()
{
    int r_edi, t2;

    r_edi = m_FieldB0->sub_00673C00();
    if (m_FieldB4 & 1) {
        t2 = sub_004223F0(r_edi);
        if (t2 != -1) {
            ((Object*)DAT_00822AF8)->sub_004ECC30(sub_00422430(t2));
            sub_00422450(t2, r_edi);
        }
    }
    if (m_FieldB4 & 2) {
        sub_004510E0(r_edi);
    }
}
