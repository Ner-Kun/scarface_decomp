// verify: python portal/verify.py reports/to_submit/pc_006DC650.cpp --va 0x006DC650 --bin pc --match 'vfunc_04@MemoryPool@core@@|vfunc_04@MemoryPool@core@'
// bin: pc
// va: 0x006DC650
// unit: byte twin of xb 0x00251750 (core::MemoryPool::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as core::MemoryPool::vfunc_04 (Proto 0x0020E370), which was matched first;
// its addresses and names were swapped for this function's.
// core::MemoryPool::vfunc_04 (Proto 0x00251750, 8 bytes)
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
    virtual void vfunc_04(int a1);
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
};

void MemoryPool::vfunc_04(int a1)
{
    vfunc_16();
}

}
