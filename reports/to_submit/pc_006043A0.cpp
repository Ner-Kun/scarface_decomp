// verify: python portal/verify.py reports/to_submit/pc_006043A0.cpp --va 0x006043A0 --bin pc --match 'vfunc_04@PickupSpawnObject@@|vfunc_04@PickupSpawnObject@'
// bin: pc
// va: 0x006043A0
// unit: byte twin of xb 0x001EA030 (PickupSpawnObject::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as PickupSpawnObject::vfunc_05 (Proto 0x001B0CD0), which was matched first;
// its addresses and names were swapped for this function's.
// PickupSpawnObject::vfunc_04 (Proto 0x001EA030, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004E9370(int);
};

extern "C" int DAT_00822AF8;
extern "C" void __stdcall sub_004444D0(int);

class PickupSpawnObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
};

void PickupSpawnObject::vfunc_04(int a1)
{
    sub_004444D0(a1);
    ((Object*)DAT_00822AF8)->sub_004E9370((int)this);
}
