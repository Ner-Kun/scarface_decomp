// verify: python portal/verify.py reports/to_submit/pc_00631FF0.cpp --va 0x00631FF0 --bin pc --match 'vfunc_04@LOSTriggerVolumeObject@@|vfunc_04@LOSTriggerVolumeObject@'
// bin: pc
// va: 0x00631FF0
// unit: byte twin of xb 0x00213260 (LOSTriggerVolumeObject::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// LOSTriggerVolumeObject::vfunc_04 (0x00213260, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldA0
{
    void sub_00699480(int);
};

extern "C" void __stdcall sub_00631D40(int);

class LOSTriggerVolumeObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    char m_pad04[0x70];
    int m_Field74; // +0x74
    char m_pad78[0x28];
    FieldA0 m_FieldA0; // +0xA0
};

void LOSTriggerVolumeObject::vfunc_04(int a1)
{
    sub_00631D40(0);
    m_FieldA0.sub_00699480(m_Field74);
}
