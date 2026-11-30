// verify: python portal/verify.py reports/to_submit/pc_006024F0.cpp --va 0x006024F0 --bin pc --match 'sub_006024F0'
// bin: pc
// va: 0x006024F0
// what: Orders two entries by the unsigned byte at +0x15: true when the first one's is lower.
// how: twin
// unit: byte twin of xb 0x001E8340 (xb_001E8340): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Entry_006024F0
{
    char m_pad00[0x15];
    unsigned char m_Field15;     // +0x15
};

bool __cdecl sub_006024F0(Entry_006024F0* a, Entry_006024F0* b)
{
    if (a->m_Field15 < b->m_Field15) {
        return true;
    }
    return false;
}
