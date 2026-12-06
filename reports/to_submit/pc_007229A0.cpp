// bin: pc
// va: 0x007229A0
// tool: Ner_Kun (scarface-mcp)
// Same machine code as sub_0071A320 (PC 0x0071A320), which was matched first;
// its addresses and names were swapped for this function's.
// sub_007229A0 (PC 0x007229A0, 32 bytes)
// Per-TU static registration: if the module's init hook exists, push a static
// node onto the global list (node->next = *head; *head = &node).

extern "C" void sub_0058A200(void);          // 0x0058A200: init hook checked for presence

struct SfNode {
    int      field_0;                        // 0x00
    SfNode*  next;                           // 0x04
};

extern SfNode  DAT_007D0CE4;                 // 0x007D0CE4: static node
extern SfNode* DAT_00811FEC;                 // 0x00811FEC: list head

void sub_007229A0(void)
{
    if (sub_0058A200) {
        DAT_007D0CE4.next = DAT_00811FEC;
        DAT_00811FEC = &DAT_007D0CE4;
    }
}
