// verify: python portal/verify.py reports/to_submit/pc_00573D10.cpp --va 0x00573D10 --bin pc --match 'vfunc_11@CharacterObject@@|vfunc_11@CharacterObject@'
// bin: pc
// va: 0x00573D10
// unit: byte twin of xb 0x001652E0 (CharacterObject::vfunc_11): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// CharacterObject::vfunc_11 (0x001652E0, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class CharacterObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int);
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    char m_pad04[0x1A];
    unsigned char m_Field1E; // +0x1E
};

void CharacterObject::vfunc_11()
{
    unsigned char t1;

    t1 = m_Field1E;
    if (m_Field1E & 16) {
        m_Field1E = (unsigned char)(t1 & 239);
        vfunc_04(1);
    }
}
