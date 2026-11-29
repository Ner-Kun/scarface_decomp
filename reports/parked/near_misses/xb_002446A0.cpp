// PARKED 80/109 bytes. Not a match: recording it is not possible until it prints MATCH.
// Function: memory manager: register a heap id under a parent.
// Tried: Logic exact; only the register choice differs (the game keeps the node in EDI and the parent in ESI, mine the other way round). Tried: 4 shapes of the parent choice, the node pointer in 3 places, 9 integer type pairs for the ids, all 24 orders of the four stores, the examiner's statement order (47), uninitialised declarations at the top (80), node as a reference (80), the test through an inline IsDefault (80).
// Facts: The examiner: 2003 has no unregister call (Scarface added it), so there is no 2003 text for the head of this function.
// Instruction difference (game -, this file +), from portal/agent.py check and the disassembly:
//   @@ -4,7 +4,7 @@
//    shl ecx,4
//   -mov edx,[ecx+ADDR]
//   +mov edx,[ecx]
//    push esi
//   +lea esi,[ecx]
//   +cmp edx,[ADDR]
//    push edi
//   -lea edi,[ecx+ADDR]
//   -cmp edx,[ADDR]
//    je X
//   @@ -13,11 +13,11 @@
//    add esp,4
//   -mov esi,[esp+20]
//   -cmp esi,0x80
//   +mov edi,[esp+20]
//   +cmp edi,0x80
//    je X
//   -shl esi,4
//   -add esi,ADDR
//   -mov eax,[esi+12]
//   +shl edi,4
//   +add edi,0
//   +mov eax,[edi+12]
//    test eax,eax
//    jne X
//   -mov esi,ADDR
//   +mov edi,0
//    mov ebx,[esp+24]
//   @@ -26,8 +26,8 @@
//    call[eax]
//   -mov[edi],ebx
//   -mov[edi+12],esi
//   -mov[edi+4],0
//   -mov ecx,[esi+4]
//   -mov[edi+8],ecx
//   -mov[esi+4],edi
//   +mov[esi],ebx
//   +mov[esi+12],edi
//   +mov[esi+4],0
//   +mov ecx,[edi+4]
//   +mov[esi+8],ecx
//   +mov[edi+4],esi
//    pop edi
//
// bin: xb
// va: 0x002446A0
// what: Gives a heap id its own allocator and puts it in the tree of heaps under a parent id (the root when the parent has no place in the tree).
// tool: Claude Opus 5.5 (from the bytes, with the examiner's roles)

// A heap allocator: the memory system calls it through its table.
struct Allocator
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

// One heap id's place in the tree of heaps.
struct HeapNode
{
    Allocator* allocator;
    HeapNode* firstChild;
    HeapNode* nextSibling;
    HeapNode* parent;
};

extern "C" HeapNode DAT_00493B40;          // the tree's root; its allocator is the default one
extern "C" HeapNode g_heapTable[0x81];     // one node per heap id
extern "C" void __cdecl sub_00244630(int id);

void __cdecl sub_002446A0(int id, int parentId, Allocator* allocator)
{
    if (g_heapTable[id].allocator != DAT_00493B40.allocator)
        sub_00244630(id);
    HeapNode* parent;
    HeapNode* node = &g_heapTable[id];
    if (parentId == 0x80 || !(parent = &g_heapTable[parentId])->parent)
        parent = &DAT_00493B40;
    allocator->vfunc_00();
    node->allocator = allocator;
    node->parent = parent;
    node->firstChild = 0;
    node->nextSibling = parent->firstChild;
    parent->firstChild = node;
}
