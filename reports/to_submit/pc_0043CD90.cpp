// verify: python portal/verify.py reports/to_submit/pc_0043CD90.cpp --va 0x0043CD90 --bin pc --match 'vfunc_11@Allocator@MemoryManager@@|vfunc_11@Allocator@MemoryManager@'
// bin: pc
// va: 0x0043CD90
// unit: byte twin of xb 0x00027520 (MemoryManager::Allocator::vfunc_11): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// MemoryManager::Allocator::vfunc_11 (0x00027520, 8 bytes)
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
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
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
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    char m_pad04[0x2C];
    Field30* m_Field30; // +0x30
};

void Allocator::vfunc_11()
{
    m_Field30->vfunc_11();
}

}
