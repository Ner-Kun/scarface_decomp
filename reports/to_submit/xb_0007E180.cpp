// verify: python portal/verify.py reports/to_submit/xb_0007E180.cpp --va 0x0007E180 --bin xb --match 'sub_0007E180'
// bin: xb
// va: 0x0007E180
// what: Returns how many entries the pointer list the global 0x00480FEC points to holds.
// unit: twin of 0x0022E510 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct List_0007E180
{
    int Size() { return m_End - m_Begin; }
    int* m_Begin;                // +0x00
    int* m_End;                  // +0x04
};

extern "C" List_0007E180* DAT_00480FEC;

int __cdecl sub_0007E180()
{
    return DAT_00480FEC->Size();
}
