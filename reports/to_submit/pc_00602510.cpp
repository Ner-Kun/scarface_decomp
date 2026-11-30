// verify: python portal/verify.py reports/to_submit/pc_00602510.cpp --va 0x00602510 --bin pc --match 'sub_00602510'
// bin: pc
// va: 0x00602510
// what: Orders two entries by the unsigned byte at +0x15: true when the first one's is higher.
// how: twin
// unit: byte twin of xb 0x001E8360 (xb_001E8360): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Entry_00602510
{
    char m_pad00[0x15];
    unsigned char m_Field15;     // +0x15
};

bool __cdecl sub_00602510(Entry_00602510* a, Entry_00602510* b)
{
    if (a->m_Field15 > b->m_Field15) {
        return true;
    }
    return false;
}
