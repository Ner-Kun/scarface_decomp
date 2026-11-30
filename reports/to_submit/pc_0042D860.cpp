// verify: python portal/verify.py reports/to_submit/pc_0042D860.cpp --va 0x0042D860 --bin pc
// bin: pc
// va: 0x0042D860
// what: Returns the field at +0x18 of the entry with the given index in the table the global 0x47151C points to.
// how: twin
// unit: byte twin of xb 0x0001ED90 (xb_0001ED90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Entry_0042D860
{
    char m_pad00[0x18];
    int m_Field18;               // +0x18
};

extern "C" Entry_0042D860*** DAT_0080A2A0;

int __cdecl sub_0042D860(unsigned char index)
{
    return (*DAT_0080A2A0)[index]->m_Field18;
}
