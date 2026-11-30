// verify: python portal/verify.py reports/to_submit/pc_0043C940.cpp --va 0x0043C940 --bin pc --match 'vfunc_00@GameSegmentAllocatorCreator@MemoryManager@@|vfunc_00@GameSegmentAllocatorCreator@MemoryManager@'
// bin: pc
// va: 0x0043C940
// unit: byte twin of xb 0x00027110 (MemoryManager::GameSegmentAllocatorCreator::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// MemoryManager::GameSegmentAllocatorCreator::vfunc_00 (0x00027110, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace MemoryManager {

class GameSegmentAllocatorCreator
{
public:
    virtual int vfunc_00();
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

int GameSegmentAllocatorCreator::vfunc_00()
{
    return m_Field08 * m_Field04;
}

}
