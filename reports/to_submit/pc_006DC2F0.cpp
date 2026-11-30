// verify: python portal/verify.py reports/to_submit/pc_006DC2F0.cpp --va 0x006DC2F0 --bin pc --match 'sub_006DC2F0'
// bin: pc
// va: 0x006DC2F0
// what: Sets up the memory system: creates the default allocator and gives it to every heap id, then sets up the memory spaces.
// how: twin
// unit: byte twin of xb 0x00244390 (sub_00244390): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (from the bytes, with the examiner's roles) (the xb match), carried over by port_twins.py

// A heap allocator: the memory system calls it through its table.
struct Allocator
{
    virtual void vfunc_00();
};

// One heap id's place in the tree of heaps.
struct HeapNode
{
    Allocator* allocator;
    HeapNode* firstChild;
    HeapNode* nextSibling;
    HeapNode* parent;
};

extern "C" bool DAT_0085AA60;              // set once the memory system is set up
extern "C" Allocator* DAT_0085A238;        // the default allocator
extern "C" HeapNode DAT_0085AA50;          // the tree's root
extern "C" HeapNode g_heapTable[0x81];     // one node per heap id
extern "C" Allocator* __cdecl sub_006DF800(void);
extern "C" void __cdecl sub_005E1BB0(void);

void __cdecl sub_006DC2F0(void)
{
    DAT_0085AA60 = true;
    Allocator* standard = sub_006DF800();
    DAT_0085A238 = standard;
    DAT_0085AA50.allocator = standard;
    DAT_0085AA50.firstChild = 0;
    DAT_0085AA50.nextSibling = 0;
    DAT_0085AA50.parent = 0;
    for (unsigned int i = 0; i < 0x81; i++)
    {
        g_heapTable[i].firstChild = 0;
        g_heapTable[i].parent = 0;
        g_heapTable[i].nextSibling = 0;
        g_heapTable[i].allocator = standard;
    }
    sub_005E1BB0();
}
