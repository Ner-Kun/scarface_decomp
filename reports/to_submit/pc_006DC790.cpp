// verify: python portal/verify.py reports/to_submit/pc_006DC790.cpp --va 0x006DC790 --bin pc --match 'vfunc_19@MemoryPool@core@@|vfunc_19@MemoryPool@core@'
// bin: pc
// va: 0x006DC790
// unit: byte twin of xb 0x002518B0 (core::MemoryPool::vfunc_19): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as core::MemoryPool::vfunc_19 (Proto 0x0020E4B0), which was matched first;
// its addresses and names were swapped for this function's.
// core::MemoryPool::vfunc_19 (Proto 0x002518B0, 14 bytes)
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
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual int vfunc_19(int a1);
    char m_pad04[0x14];
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
};

int MemoryPool::vfunc_19(int a1)
{
    return (m_Field1C * a1) + m_Field18;
}

}
