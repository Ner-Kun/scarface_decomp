// verify: python portal/verify.py reports/to_submit/pc_006DC4C0.cpp --va 0x006DC4C0 --bin pc --match 'sub_006DC4C0'
// bin: pc
// va: 0x006DC4C0
// unit: byte twin of xb 0x00244580 (sub_00244580): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (transplanted from proto:0x002019E0, nearest by portal/tools/similar.py) (the xb match), carried over by port_twins.py

// Same machine code as sub_00201A20 (Proto 0x00201A20), which was matched first;
// its addresses and names were swapped for this function's.
class Allocator_006DC4C0
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void Free(void* p);       // +0x14
    virtual void vfunc_pad6_0();
    virtual void vfunc_pad6_1();
    virtual void vfunc_pad6_2();
    virtual bool Contains(void* p);   // +0x18
};

struct Node_006DC4C0
{
    Allocator_006DC4C0* m_Allocator; // +0x00
    Node_006DC4C0* m_Child;          // +0x04
    Node_006DC4C0* m_Next;           // +0x08
};

extern "C" Node_006DC4C0* __cdecl sub_006DC4C0(Node_006DC4C0* node, void* p);

Node_006DC4C0* __cdecl sub_006DC4C0(Node_006DC4C0* node, void* p)
{
    for (; node; node = node->m_Next)
    {
        if (node->m_Allocator->Contains(p))
        {
            Node_006DC4C0* deeper = sub_006DC4C0(node->m_Child, p);
            return deeper ? deeper : node;
        }
    }
    return 0;
}
