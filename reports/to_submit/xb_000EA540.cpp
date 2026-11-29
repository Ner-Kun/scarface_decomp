// bin: xb
// va: 0x000EA540
// what: Compares two items by their first field: true when the first is less than the second.
// unit: twin of 0x000EA550 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Item_000EA540
{
    int m_Field00;               // +0x00
};

unsigned char __cdecl sub_000EA540(const Item_000EA540* a, const Item_000EA540* b)
{
    return a->m_Field00 < b->m_Field00;
}
