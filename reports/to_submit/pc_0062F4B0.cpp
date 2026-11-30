// verify: python portal/verify.py reports/to_submit/pc_0062F4B0.cpp --va 0x0062F4B0 --bin pc --match 'vfunc_04@VehicleSeveredPartEffectProperties@@|vfunc_04@VehicleSeveredPartEffectProperties@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0062F4B0
// unit: same source as xb 0x00210E40 (VehicleSeveredPartEffectProperties::vfunc_04): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as VehicleSeveredPartEffectProperties::vfunc_05 (Proto 0x001D5CF0), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleSeveredPartEffectProperties::vfunc_04 (Proto 0x00210E40, 76 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004CCDD0();
};

extern "C" char DAT_00762F08[];
extern "C" void __stdcall sub_004444D0(int);
extern "C" void __cdecl sub_0062E260(int, int, int, int);

class VehicleSeveredPartEffectProperties
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
};

void VehicleSeveredPartEffectProperties::vfunc_04(int a1)
{
    int r_ebp, r_ebx, r_edi, r_esi;

    r_esi = (int)this;
    sub_004444D0(a1);
    r_ebp = r_esi + 32;
    r_edi = r_ebp;
    r_esi += 52;
    r_ebx = 3;
    do {
        sub_0062E260(*(int*)r_esi, r_esi + 4, r_edi, (int)DAT_00762F08);
        r_edi += 4;
        r_esi += 8;
        r_ebx -= 1;
    } while (r_ebx);
    ((Object*)r_ebp)->sub_004CCDD0();
}
