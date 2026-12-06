// bin: pc
// va: 0x00726120
// tool: Ner_Kun (scarface-mcp)
// Same machine code as sub_0071A320 (PC 0x0071A320), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00726120 (PC 0x00726120, 32 bytes)
// Per-TU static registration: if the module's init hook exists, push a static
// node onto the global list (node->next = *head; *head = &node).

extern "C" void sub_005EFB90(void);          // 0x005EFB90: init hook checked for presence

struct SfNode {
    int      field_0;                        // 0x00
    SfNode*  next;                           // 0x04
};

extern SfNode  DAT_007DAA88;                 // 0x007DAA88: static node
extern SfNode* DAT_00811FEC;                 // 0x00811FEC: list head

void sub_00726120(void)
{
    if (sub_005EFB90) {
        DAT_007DAA88.next = DAT_00811FEC;
        DAT_00811FEC = &DAT_007DAA88;
    }
}
