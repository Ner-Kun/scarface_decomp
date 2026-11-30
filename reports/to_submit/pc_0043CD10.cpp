// verify: python portal/verify.py reports/to_submit/pc_0043CD10.cpp --va 0x0043CD10 --bin pc --match 'vfunc_06@Allocator@MemoryManager@@|vfunc_06@Allocator@MemoryManager@'
// bin: pc
// va: 0x0043CD10
// unit: byte twin of xb 0x000274B0 (MemoryManager::Allocator::vfunc_06): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// MemoryManager::Allocator::vfunc_06 (0x000274B0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field30
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
};

namespace MemoryManager {

class Allocator
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    char m_pad04[0x2C];
    Field30* m_Field30; // +0x30
};

void Allocator::vfunc_06()
{
    m_Field30->vfunc_06();
}

}
