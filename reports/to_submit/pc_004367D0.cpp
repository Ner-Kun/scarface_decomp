// verify: python portal/verify.py reports/to_submit/pc_004367D0.cpp --va 0x004367D0 --bin pc
// bin: pc
// va: 0x004367D0
// what: Compares two items by their first field: true when the first is less than the second.
// how: twin
// unit: byte twin of xb 0x000EA540 (xb_000EA540): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Item_004367D0
{
    int m_Field00;               // +0x00
};

unsigned char __cdecl sub_004367D0(const Item_004367D0* a, const Item_004367D0* b)
{
    return a->m_Field00 < b->m_Field00;
}
