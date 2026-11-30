// verify: python portal/verify.py reports/to_submit/pc_0063F090.cpp --va 0x0063F090 --bin pc --match 'sub_0063F090'
// bin: pc
// va: 0x0063F090
// what: Returns bit 0 of the global flags byte at DAT_0049153C.
// how: twin
// unit: byte twin of xb 0x0021F9D0 (sub_0021F9D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct Flags_0082F4CC
{
    unsigned char m_Bit0 : 1;
};

extern "C" Flags_0082F4CC DAT_0082F4CC;

bool __cdecl sub_0063F090()
{
    return DAT_0082F4CC.m_Bit0;
}
