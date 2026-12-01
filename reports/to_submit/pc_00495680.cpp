// verify: python portal/verify.py reports/to_submit/pc_00495680.cpp --va 0x00495680 --bin pc --match 'sub_00495680' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00495680
// what: Adds an object to the 127-bucket table its name key picks (clearing the table first the first time).
// how: twin
// unit: same source as xb 0x00073400 (sub_00073400): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00495680 (0x00073400, 85 bytes)

#include <string.h>

extern "C" bool DAT_007C257C;                   // the table still has to be cleared
extern "C" struct Entry_00495680* DAT_008193C0[127];
extern "C" unsigned int __cdecl sub_00498B10(int, int);

struct Entry_00495680
{
    char m_pad00[0x14];
    int m_Name;                                 // +0x14
    unsigned int m_Key;                         // +0x18
    Entry_00495680* m_Next;                     // +0x1C
};

void __cdecl sub_00495680(Entry_00495680* e)
{
    if (DAT_007C257C) {
        DAT_007C257C = false;
        memset(DAT_008193C0, 0, sizeof(DAT_008193C0));
    }
    e->m_Key = sub_00498B10(e->m_Name, 0);
    short bucket = (short)(e->m_Key % 127);
    e->m_Next = DAT_008193C0[bucket];
    DAT_008193C0[bucket] = e;
}
