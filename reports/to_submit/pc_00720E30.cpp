// bin: pc
// va: 0x00720E30
// tool: Ner_Kun (scarface-mcp)
// Same machine code as sub_0071A320 (PC 0x0071A320), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00720E30 (PC 0x00720E30, 32 bytes)
// Per-TU static registration: if the module's init hook exists, push a static
// node onto the global list (node->next = *head; *head = &node).

extern "C" void sub_00544580(void);          // 0x00544580: init hook checked for presence

struct SfNode {
    int      field_0;                        // 0x00
    SfNode*  next;                           // 0x04
};

extern SfNode  DAT_007CDBDC;                 // 0x007CDBDC: static node
extern SfNode* DAT_00811FEC;                 // 0x00811FEC: list head

void sub_00720E30(void)
{
    if (sub_00544580) {
        DAT_007CDBDC.next = DAT_00811FEC;
        DAT_00811FEC = &DAT_007CDBDC;
    }
}
