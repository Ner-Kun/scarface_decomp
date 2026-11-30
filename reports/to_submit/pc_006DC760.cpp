// verify: python portal/verify.py reports/to_submit/pc_006DC760.cpp --va 0x006DC760 --bin pc --match 'vfunc_12@MemoryPool@core@@|vfunc_12@MemoryPool@core@'
// bin: pc
// va: 0x006DC760
// unit: byte twin of xb 0x00251870 (core::MemoryPool::vfunc_12): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as core::MemoryPool::vfunc_12 (Proto 0x0020E480), which was matched first;
// its addresses and names were swapped for this function's.
// core::MemoryPool::vfunc_12 (Proto 0x00251870, 8 bytes)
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
    virtual int vfunc_12();
    char m_pad04[0x18];
    int m_Field1C; // +0x1C
    int m_Field20; // +0x20
};

int MemoryPool::vfunc_12()
{
    return m_Field20 * m_Field1C;
}

}
