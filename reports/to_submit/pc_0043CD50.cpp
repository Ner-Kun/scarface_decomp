// verify: python portal/verify.py reports/to_submit/pc_0043CD50.cpp --va 0x0043CD50 --bin pc --match 'vfunc_08@Allocator@MemoryManager@@|vfunc_08@Allocator@MemoryManager@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0043CD50
// unit: same source as xb 0x000274E0 (MemoryManager::Allocator::vfunc_08): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as MemoryManager::Allocator::vfunc_08 (Proto 0x00025090), which was matched first;
// its addresses and names were swapped for this function's.

// MemoryManager::Allocator::vfunc_08 (Proto 0x000274E0, 26 bytes)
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
    virtual void vfunc_08(int);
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
    virtual void vfunc_08(int a1);
    char m_pad04[0x2C];
    Field30* m_Field30; // +0x30
    char m_pad34[0x4];
    int m_Field38; // +0x38
};

void Allocator::vfunc_08(int a1)
{
    if (a1) {
        m_Field38 -= 1;
        a1 = a1;
        m_Field30->vfunc_08(a1);
        return;
    }
}

}
