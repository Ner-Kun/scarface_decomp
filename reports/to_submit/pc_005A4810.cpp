// verify: python portal/verify.py reports/to_submit/pc_005A4810.cpp --va 0x005A4810 --bin pc --match 'vfunc_13@IMemoryAllocator@core@@|vfunc_13@IMemoryAllocator@core@'
// bin: pc
// va: 0x005A4810
// what: Memory allocator: always answers true (the default for this yes/no query).
// how: twin
// unit: byte twin of xb 0x0006F990 (core::IMemoryAllocator::vfunc_13): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// core::IMemoryAllocator::vfunc_13 (0x0006F990, 3 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace core {

class IMemoryAllocator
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
    virtual bool vfunc_13();
};

bool IMemoryAllocator::vfunc_13()
{
    return true;
}

}
