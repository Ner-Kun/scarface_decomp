// verify: python portal/verify.py reports/to_submit/pc_0042D8A0.cpp --va 0x0042D8A0 --bin pc --match 'sub_0042D8A0'
// bin: pc
// va: 0x0042D8A0
// what: Looks up an entry by byte index in the global table *DAT_0047151C and returns its byte at +0x28.
// how: twin
// unit: byte twin of xb 0x0001EDD0 (sub_0001EDD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct Entry_0042D8A0
{
    char m_pad00[0x28];
    unsigned char m_Field28; // +0x28
};

extern "C" Entry_0042D8A0*** DAT_0080A2A0;

unsigned char __cdecl sub_0042D8A0(unsigned char index)
{
    return (*DAT_0080A2A0)[index]->m_Field28;
}
