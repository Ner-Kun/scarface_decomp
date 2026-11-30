// verify: python portal/verify.py reports/to_submit/pc_0043CDD0.cpp --va 0x0043CDD0 --bin pc --match 'vfunc_00@Allocator@MemoryManager@@|vfunc_00@Allocator@MemoryManager@'
// bin: pc
// va: 0x0043CDD0
// unit: byte twin of xb 0x00027560 (MemoryManager::Allocator::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// MemoryManager::Allocator::vfunc_00 (0x00027560, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field30
{
    virtual void vfunc_00();
};

namespace MemoryManager {

class Allocator
{
public:
    virtual void vfunc_00();
    char m_pad04[0x2C];
    Field30* m_Field30; // +0x30
};

void Allocator::vfunc_00()
{
    m_Field30->vfunc_00();
}

}
