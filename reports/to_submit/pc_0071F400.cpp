// bin: pc
// va: 0x0071F400
// tool: Ner_Kun (scarface-mcp)
// Same machine code as sub_0071A320 (PC 0x0071A320), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0071F400 (PC 0x0071F400, 32 bytes)
// Per-TU static registration: if the module's init hook exists, push a static
// node onto the global list (node->next = *head; *head = &node).

extern "C" void sub_004F52C0(void);          // 0x004F52C0: init hook checked for presence

struct SfNode {
    int      field_0;                        // 0x00
    SfNode*  next;                           // 0x04
};

extern SfNode  DAT_007C821C;                 // 0x007C821C: static node
extern SfNode* DAT_00811FEC;                 // 0x00811FEC: list head

void sub_0071F400(void)
{
    if (sub_004F52C0) {
        DAT_007C821C.next = DAT_00811FEC;
        DAT_00811FEC = &DAT_007C821C;
    }
}
