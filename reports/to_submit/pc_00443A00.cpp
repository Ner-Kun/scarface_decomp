// verify: python portal/verify.py reports/to_submit/pc_00443A00.cpp --va 0x00443A00 --bin pc --match 'sub_00443A00'
// bin: pc
// va: 0x00443A00
// what: Finds the object a handle stands for in the game's handle table, or 0 when the handle is stale.
// how: twin
// unit: byte twin of xb 0x0002AC90 (sub_0002AC90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (examiner listing A5; decomp.me preset 266 score 0) (the xb match), carried over by port_twins.py

struct Entry_00443A00
{
    void* m_Object;         // +0x00
    unsigned int m_Handle;  // +0x04
};

extern "C" unsigned int DAT_0080EFB4;
extern "C" Entry_00443A00* DAT_0080EFAC;
extern "C" void* __cdecl sub_00443A00(unsigned int handle);

void* __cdecl sub_00443A00(unsigned int handle)
{
    if (handle > DAT_0080EFB4) return 0;
    unsigned int index = handle & 0x3FFF;
    if (index >= 6000) return 0;
    Entry_00443A00* table = DAT_0080EFAC;
    if (table[index].m_Handle == handle) return table[index].m_Object;
    return 0;
}
