// verify: python portal/verify.py reports/to_submit/pc_005C5F60.cpp --va 0x005C5F60 --bin pc --match 'vfunc_02@GenericMenuClient@@|vfunc_02@GenericMenuClient@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005C5F60
// unit: same source as xb 0x001982A0 (GenericMenuClient::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// GenericMenuClient::vfunc_02 (0x001982A0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_004A44D0(int);
extern "C" void __stdcall sub_005C5230(int);

class GenericMenuClient
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(bool a1, int a2);
};

void GenericMenuClient::vfunc_02(bool a1, int a2)
{
    int r_eax;

    sub_005C5230(1);
    r_eax = a1;
    if (!a1) {
        r_eax = a2;
        r_eax = sub_004A44D0(a2);
    }
}
