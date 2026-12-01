// verify: python portal/verify.py reports/to_submit/pc_0043CD20.cpp --va 0x0043CD20 --bin pc --match 'vfunc_07@Allocator@MemoryManager@@|vfunc_07@Allocator@MemoryManager@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0043CD20
// unit: same source as xb 0x000274C0 (MemoryManager::Allocator::vfunc_07): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// MemoryManager::Allocator::vfunc_07 (0x000274C0, 32 bytes)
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
    virtual int vfunc_07(int, int);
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
    virtual void vfunc_07(int a1, int a2);
    char m_pad04[0x2C];
    Field30* m_Field30; // +0x30
    char m_pad34[0x4];
    int m_Field38; // +0x38
};

void Allocator::vfunc_07(int a1, int a2)
{
    if (m_Field30->vfunc_07(a1, a2)) {
        m_Field38 += 1;
    }
}

}
