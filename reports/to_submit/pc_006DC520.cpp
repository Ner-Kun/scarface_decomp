// verify: python portal/verify.py reports/to_submit/pc_006DC520.cpp --va 0x006DC520 --bin pc --match 'sub_006DC520'
// bin: pc
// va: 0x006DC520
// what: Frees memory: finds the heap that owns the block (trying the last one used first), remembers it and lets it free the block.
// how: twin
// unit: byte twin of xb 0x002445E0 (sub_002445E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (examiner listing A5; decomp.me preset 266 score 0) (the xb match), carried over by port_twins.py

class Allocator_006DC520
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void Free(void* p);       // +0x14
    virtual bool Contains(void* p);   // +0x18
};

struct Node_006DC520
{
    Allocator_006DC520* m_Allocator; // +0x00
    Node_006DC520* m_Child;          // +0x04
    Node_006DC520* m_Next;           // +0x08
};

extern "C" Node_006DC520* DAT_0085AA70;        // the heap that freed last
extern "C" Allocator_006DC520* DAT_0085AF04;
extern "C" Node_006DC520 DAT_0085AA50;         // the root of the heap tree
extern "C" Node_006DC520* __cdecl sub_006DC480(Node_006DC520* node, void* p);
extern "C" void __cdecl sub_006DC520(void* p);

void __cdecl sub_006DC520(void* p)
{
    Node_006DC520* node;
    if (DAT_0085AA70 && DAT_0085AA70->m_Allocator != DAT_0085AF04 && DAT_0085AA70->m_Allocator->Contains(p))
        node = sub_006DC480(DAT_0085AA70, p);
    else
        node = sub_006DC480(&DAT_0085AA50, p);
    DAT_0085AA70 = node;
    node->m_Allocator->Free(p);
}
