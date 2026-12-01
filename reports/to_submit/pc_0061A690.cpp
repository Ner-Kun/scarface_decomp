// verify: python portal/verify.py reports/to_submit/pc_0061A690.cpp --va 0x0061A690 --bin pc --match 'vfunc_11@WeaponDecalTemplate@@|vfunc_11@WeaponDecalTemplate@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0061A690
// unit: same source as xb 0x001FF530 (WeaponDecalTemplate::vfunc_11): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as WeaponDecalTemplate::vfunc_12 (Proto 0x001C3FD0), which was matched first;
// its addresses and names were swapped for this function's.
// WeaponDecalTemplate::vfunc_11 (Proto 0x001FF530, 91 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00462340(int);
extern "C" void __cdecl sub_005E1BB0(int);

class WeaponDecalTemplate
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    char m_pad04[0x1E];
    bool m_Field22; // +0x22
    char m_pad23[0x15];
    int m_Field38; // +0x38
};

void WeaponDecalTemplate::vfunc_11()
{
    int r_edi, r_esi;

    r_esi = (int)(&m_Field38);
    r_edi = 9;
    do {
        if (*(int*)(r_esi + -4)) {
            sub_00462340(r_esi + -4);
        }
        if (*(int*)r_esi) {
            sub_00462340(r_esi);
        }
        if (*(int*)(r_esi + 16)) {
            sub_00462340(r_esi + 16);
        }
        r_esi += 40;
        r_edi -= 1;
    } while (r_edi);
    sub_005E1BB0((int)this);
    m_Field22 = false;
}
