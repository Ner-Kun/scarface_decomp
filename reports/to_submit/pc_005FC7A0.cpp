// verify: python portal/verify.py reports/to_submit/pc_005FC7A0.cpp --va 0x005FC7A0 --bin pc --match 'vfunc_04@NestSpawnObject@@|vfunc_04@NestSpawnObject@'
// bin: pc
// va: 0x005FC7A0
// unit: byte twin of xb 0x001E3440 (NestSpawnObject::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as NestSpawnObject::vfunc_05 (Proto 0x001AA030), which was matched first;
// its addresses and names were swapped for this function's.
// NestSpawnObject::vfunc_04 (Proto 0x001E3440, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004E93A0(int);
};

extern "C" int DAT_00822AF8;

class NestSpawnObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    void sub_004422E0(int);
};

void NestSpawnObject::vfunc_04(int a1)
{
    ((Object*)DAT_00822AF8)->sub_004E93A0((int)this);
    sub_004422E0(a1);
}
