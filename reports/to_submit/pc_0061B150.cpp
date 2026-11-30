// verify: python portal/verify.py reports/to_submit/pc_0061B150.cpp --va 0x0061B150 --bin pc --match 'vfunc_04@OceanTuningTemplate@@|vfunc_04@OceanTuningTemplate@'
// bin: pc
// va: 0x0061B150
// unit: byte twin of xb 0x00200060 (OceanTuningTemplate::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as OceanTuningTemplate::vfunc_05 (Proto 0x001C4A80), which was matched first;
// its addresses and names were swapped for this function's.
// OceanTuningTemplate::vfunc_04 (Proto 0x00200060, 53 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004BF5D0(int);
    void sub_005E0270(int, int);
};

extern "C" Object DAT_0082FF08;
extern "C" int DAT_0082FF0C;
extern "C" void __stdcall sub_004444D0(int);

class OceanTuningTemplate
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
};

void OceanTuningTemplate::vfunc_04(int a1)
{
    int t3;

    sub_004444D0(a1);
    if (!((unsigned char)a1)) {
        t3 = DAT_0082FF08.sub_004BF5D0(DAT_0082FF0C);
        if (!t3) goto L_30;
        ((Object*)t3)->sub_005E0270((int)this, 0);
    }
L_30:
    ;
}
