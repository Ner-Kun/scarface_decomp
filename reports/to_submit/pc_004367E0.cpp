// verify: python portal/verify.py reports/to_submit/pc_004367E0.cpp --va 0x004367E0 --bin pc --match 'sub_004367E0'
// bin: pc
// va: 0x004367E0
// what: Compares the signed 32-bit fields at +0x04 of two objects and returns 1 if the first is less.
// how: twin
// unit: same source as xb 0x000EA550 (sub_000EA550): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct Item_004367E0
{
    int m_Field00;
    int m_Field04; // +0x04
};

unsigned char __cdecl sub_004367E0(const Item_004367E0* a, const Item_004367E0* b)
{
    return a->m_Field04 < b->m_Field04;
}
