// verify: python portal/verify.py reports/to_submit/xb_000905E0.cpp --va 0x000905E0 --bin xb --match 'sub_000905E0'
// bin: xb
// va: 0x000905E0
// what: Returns the last entry of the pointer list the global 0x481B20 points to, or 0 when the list is empty.
// unit: twin of 0x0022E510 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct List_000905E0
{
    int Back()
    {
        if (m_Begin == m_End) {
            return 0;
        }
        return m_End[-1];
    }
    int* m_Begin;                // +0x00
    int* m_End;                  // +0x04
};

extern "C" List_000905E0* DAT_00481B20;

int __cdecl sub_000905E0()
{
    return DAT_00481B20->Back();
}
