// bin: pc
// va: 0x00728BE0
// tool: Ner_Kun (scarface-mcp)
// Same machine code as sub_0071A320 (PC 0x0071A320), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00728BE0 (PC 0x00728BE0, 32 bytes)
// Per-TU static registration: if the module's init hook exists, push a static
// node onto the global list (node->next = *head; *head = &node).

extern "C" void sub_006351E0(void);          // 0x006351E0: init hook checked for presence

struct SfNode {
    int      field_0;                        // 0x00
    SfNode*  next;                           // 0x04
};

extern SfNode  DAT_007EA330;                 // 0x007EA330: static node
extern SfNode* DAT_00811FEC;                 // 0x00811FEC: list head

void sub_00728BE0(void)
{
    if (sub_006351E0) {
        DAT_007EA330.next = DAT_00811FEC;
        DAT_00811FEC = &DAT_007EA330;
    }
}
