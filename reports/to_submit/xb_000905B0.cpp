// verify: python portal/verify.py reports/to_submit/xb_000905B0.cpp --va 0x000905B0 --bin xb --match 'sub_000905B0'
// bin: xb
// va: 0x000905B0
// what: Returns how many entries the pointer list the global 0x00481AFC points to holds.
// unit: twin of 0x0022E510 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct List_000905B0
{
    int Size() { return m_End - m_Begin; }
    int* m_Begin;                // +0x00
    int* m_End;                  // +0x04
};

extern "C" List_000905B0* DAT_00481AFC;

int __cdecl sub_000905B0()
{
    return DAT_00481AFC->Size();
}
