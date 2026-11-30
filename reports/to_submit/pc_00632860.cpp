// verify: python portal/verify.py reports/to_submit/pc_00632860.cpp --va 0x00632860 --bin pc --match 'vfunc_02@ActiveWheeledVehicleObject@@|vfunc_02@ActiveWheeledVehicleObject@'
// bin: pc
// va: 0x00632860
// what: Wheeled vehicle update: runs the shared active-vehicle step, updates its members at +0x67C and +0x10, then a helper on its object id.
// how: twin
// unit: byte twin of xb 0x002139B0 (ActiveWheeledVehicleObject::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ActiveWheeledVehicleObject::vfunc_02 (0x002139B0, 60 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field10
{
    void sub_004C4080(int);
};

struct Field67C
{
    void sub_00438400(int);
};

extern "C" void __cdecl sub_00636AE0(int);
extern "C" void __stdcall sub_00638BB0(int);

class ActiveWheeledVehicleObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(int a1);
    int sub_004D1690();
    char m_pad04[0xC];
    Field10* m_Field10; // +0x10
    char m_pad14[0x668];
    Field67C m_Field67C; // +0x67C
};

void ActiveWheeledVehicleObject::vfunc_02(int a1)
{
    sub_00638BB0(a1);
    m_Field67C.sub_00438400(a1);
    if (m_Field10) {
        m_Field10->sub_004C4080(a1);
    }
    sub_00636AE0(sub_004D1690());
}
