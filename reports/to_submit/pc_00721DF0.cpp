// bin: pc
// va: 0x00721DF0
// tool: Ner_Kun (scarface-mcp)
// Same machine code as sub_0071A320 (PC 0x0071A320), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00721DF0 (PC 0x00721DF0, 32 bytes)
// Per-TU static registration: if the module's init hook exists, push a static
// node onto the global list (node->next = *head; *head = &node).

extern "C" void sub_00587180(void);          // 0x00587180: init hook checked for presence

struct SfNode {
    int      field_0;                        // 0x00
    SfNode*  next;                           // 0x04
};

extern SfNode  DAT_007D04BC;                 // 0x007D04BC: static node
extern SfNode* DAT_00811FEC;                 // 0x00811FEC: list head

void sub_00721DF0(void)
{
    if (sub_00587180) {
        DAT_007D04BC.next = DAT_00811FEC;
        DAT_00811FEC = &DAT_007D04BC;
    }
}
