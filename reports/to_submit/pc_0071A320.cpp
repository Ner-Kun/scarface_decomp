// bin: pc
// va: 0x0071A320
// tool: Ner_Kun (scarface-mcp)
// sub_0071A320 (PC 0x0071A320, 32 bytes)
// Per-TU static registration: if the module's init hook exists, push a static
// node onto the global list (node->next = *head; *head = &node).

extern "C" void sub_0041FD00(void);          // 0x0041FD00: init hook checked for presence

struct SfNode {
    int      field_0;                        // 0x00
    SfNode*  next;                           // 0x04
};

extern SfNode  DAT_007BB970;                 // 0x007BB970: static node
extern SfNode* DAT_00811FEC;                 // 0x00811FEC: list head

void sub_0071A320(void)
{
    if (sub_0041FD00) {
        DAT_007BB970.next = DAT_00811FEC;
        DAT_00811FEC = &DAT_007BB970;
    }
}
