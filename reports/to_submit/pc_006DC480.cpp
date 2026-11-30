// verify: python portal/verify.py reports/to_submit/pc_006DC480.cpp --va 0x006DC480 --bin pc --match 'sub_006DC480'
// bin: pc
// va: 0x006DC480
// what: Finds the deepest heap in the heap tree that owns a block of memory, or 0 when none does.
// how: twin
// unit: byte twin of xb 0x00244540 (sub_00244540): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (examiner listing A5; decomp.me preset 266: same instructions, only the self-call's symbol spelling diff (the xb match), carried over by port_twins.py

class Allocator_006DC480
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

struct Node_006DC480
{
    Allocator_006DC480* m_Allocator; // +0x00
    Node_006DC480* m_Child;          // +0x04
    Node_006DC480* m_Next;           // +0x08
};

extern "C" Node_006DC480* __cdecl sub_006DC480(Node_006DC480* node, void* p);

Node_006DC480* __cdecl sub_006DC480(Node_006DC480* node, void* p)
{
    for (; node; node = node->m_Next)
    {
        if (node->m_Allocator->Contains(p))
        {
            Node_006DC480* deeper = sub_006DC480(node->m_Child, p);
            return deeper ? deeper : node;
        }
    }
    return 0;
}
