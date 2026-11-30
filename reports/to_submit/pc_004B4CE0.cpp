// verify: python portal/verify.py reports/to_submit/pc_004B4CE0.cpp --va 0x004B4CE0 --bin pc --match 'sub_004B4CE0'
// bin: pc
// va: 0x004B4CE0
// what: Returns the last entry of the pointer list the global 0x481B20 points to, or 0 when the list is empty.
// how: twin
// unit: same source as xb 0x000905E0 (xb_000905E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct List_004B4CE0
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

extern "C" List_004B4CE0* DAT_0081D618;

int __cdecl sub_004B4CE0()
{
    return DAT_0081D618->Back();
}
