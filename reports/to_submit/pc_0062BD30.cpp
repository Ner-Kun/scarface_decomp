// verify: python portal/verify.py reports/to_submit/pc_0062BD30.cpp --va 0x0062BD30 --bin pc --match 'vfunc_04@VehicleSirenTemplate@@|vfunc_04@VehicleSirenTemplate@'
// bin: pc
// va: 0x0062BD30
// unit: byte twin of xb 0x0020DB40 (VehicleSirenTemplate::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// VehicleSirenTemplate::vfunc_04 (0x0020DB40, 63 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field24
{
    void sub_004CD960(int);
};

extern "C" int __cdecl sub_00443A00(int);
extern "C" void __stdcall sub_004444D0(int);

class VehicleSirenTemplate
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    char m_pad04[0x20];
    Field24 m_Field24; // +0x24
    char m_pad25[0x7B];
    int m_FieldA0; // +0xA0
};

void VehicleSirenTemplate::vfunc_04(int a1)
{
    sub_004444D0(a1);
    if (sub_00443A00(m_FieldA0)) {
        m_Field24.sub_004CD960(sub_00443A00(m_FieldA0) + 52);
    }
}
