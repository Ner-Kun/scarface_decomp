// verify: python portal/verify.py reports/to_submit/pc_00669B80.cpp --va 0x00669B80 --bin pc --match 'vfunc_10@CharacterPose@pure3d@@|vfunc_10@CharacterPose@pure3d@'
// bin: pc
// va: 0x00669B80
// unit: byte twin of xb 0x00282440 (pure3d::CharacterPose::vfunc_10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::CharacterPose::vfunc_10 (Proto 0x0023D9F0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::CharacterPose::vfunc_10 (Proto 0x00282440, 9 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class CharacterPose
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
    char m_pad04[0x19];
    unsigned char m_Field1D; // +0x1D
    char m_pad1E[0xE];
    unsigned char m_Field2C; // +0x2C
};

void CharacterPose::vfunc_10()
{
    m_Field1D &= 254;
    m_Field2C &= 248;
}

}
