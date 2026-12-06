// bin: xb
// va: 0x002487F0
// tool: the portal's starter code (no AI); this function only became matchable when a false start inside it was taken out (#224-#229)
// core::ControllerSystemXBox::vfunc_12 is already matched in the April 2006 prototype (Proto 0x00205BB0); this is
// that code. This build's machine code is different, so expect to change a few things.
// core::ControllerSystemXBox::vfunc_12 (Proto 0x00205BB0, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace core {

class ControllerSystemXBox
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
    virtual int vfunc_12(int a1);
    char m_pad04[0x18];
    int m_Field1C; // +0x1C
};

int ControllerSystemXBox::vfunc_12(int a1)
{
    int r_eax;

    r_eax = m_Field1C;
    if (r_eax == a1) {
        m_Field1C = 0;
    }
    return r_eax;
}

}
