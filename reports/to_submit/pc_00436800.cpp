// verify: python portal/verify.py reports/to_submit/pc_00436800.cpp --va 0x00436800 --bin pc --match 'sub_00436800'
// bin: pc
// va: 0x00436800
// what: Compares the signed 32-bit fields at +0x08 of two objects and returns 1 if the first is less.
// how: twin
// unit: byte twin of xb 0x000EA570 (sub_000EA570): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct Item_00436800
{
    char m_pad00[0x8];
    int m_Field08; // +0x08
};

unsigned char __cdecl sub_00436800(const Item_00436800* a, const Item_00436800* b)
{
    return a->m_Field08 < b->m_Field08;
}
