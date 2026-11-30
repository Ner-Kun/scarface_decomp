// verify: python portal/verify.py reports/to_submit/pc_005DC720.cpp --va 0x005DC720 --bin pc --match 'vfunc_04@LoadObject@@|vfunc_04@LoadObject@'
// bin: pc
// va: 0x005DC720
// unit: byte twin of xb 0x001C5790 (LoadObject::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as LoadObject::vfunc_05 (Proto 0x00190340), which was matched first;
// its addresses and names were swapped for this function's.
// LoadObject::vfunc_04 (Proto 0x001C5790, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_004444D0(int);
extern "C" int __cdecl sub_00444540(int, int);

class LoadObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual int vfunc_04(int a1);
    char m_pad04[0x1C];
    int m_Field20; // +0x20
    int m_Field24; // +0x24
};

int LoadObject::vfunc_04(int a1)
{
    int r_eax;

    r_eax = a1;
    sub_004444D0(a1);
    r_eax = m_Field20;
    if (r_eax) {
        r_eax = sub_00444540(r_eax, 0);
        m_Field24 = r_eax;
    }
    return r_eax;
}
