// verify: python portal/verify.py reports/to_submit/pc_00421E10.cpp --va 0x00421E10 --bin pc --match 'sub_00421E10'
// bin: pc
// va: 0x00421E10
// unit: byte twin of xb 0x00013610 (sub_00013610): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_000135D0 (0x000135D0), which was matched first;
// its addresses and names were swapped for this function's.
struct Item
{
    char* sub_00425CD0();
};

// A growing array of item pointers: first, end.
struct ItemArray
{
    Item** m_begin;
    Item** m_end;
};

extern "C" ItemArray DAT_00801844;

// Looks an item up by index and returns the part 0x24 bytes into what it gives back (null when the
// index is out of range or there is nothing), as a cast to a second base class would.
extern "C" void* __cdecl sub_00421E10(int index)
{
    void* result = 0;
    if (index >= 0) {
        char* found;
        if ((unsigned int)index < (unsigned int)(DAT_00801844.m_end - DAT_00801844.m_begin))
            found = DAT_00801844.m_begin[index]->sub_00425CD0();
        else
            found = 0;
        char* part = 0;
        if (found)
            part = found + 0x24;
        result = part;
    }
    return result;
}
