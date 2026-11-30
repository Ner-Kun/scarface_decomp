// verify: python portal/verify.py reports/to_submit/pc_006DC770.cpp --va 0x006DC770 --bin pc --match 'vfunc_15@MemoryPool@core@@|vfunc_15@MemoryPool@core@'
// bin: pc
// va: 0x006DC770
// unit: byte twin of xb 0x00251880 (core::MemoryPool::vfunc_15): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// core::MemoryPool::vfunc_15 (0x00251880, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace core {

class MemoryPool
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
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual int vfunc_15();
    char m_pad04[0x14];
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
    int m_Field20; // +0x20
};

int MemoryPool::vfunc_15()
{
    return (m_Field20 * m_Field1C) + m_Field18;
}

}
