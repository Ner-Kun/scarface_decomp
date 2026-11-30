// verify: python portal/verify.py reports/to_submit/xb_001E8340.cpp --va 0x001E8340 --bin xb --match 'sub_001E8340'
// bin: xb
// va: 0x001E8340
// what: Orders two entries by the unsigned byte at +0x15: true when the first one's is lower.
// unit: twin of 0x000EA540 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Entry_001E8340
{
    char m_pad00[0x15];
    unsigned char m_Field15;     // +0x15
};

bool __cdecl sub_001E8340(Entry_001E8340* a, Entry_001E8340* b)
{
    if (a->m_Field15 < b->m_Field15) {
        return true;
    }
    return false;
}
