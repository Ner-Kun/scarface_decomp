// verify: python portal/verify.py reports/to_submit/pc_0063ED90.cpp --va 0x0063ED90 --bin pc --match 'sub_0063ED90'
// bin: pc
// va: 0x0063ED90
// what: Returns whether flag bit 4 of the global byte DAT_0049153C is set.
// how: twin
// unit: byte twin of xb 0x0021F6D0 (sub_0021F6D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct Flags_0082F4CC
{
    unsigned char m_Bit0 : 1;
    unsigned char m_Bit1 : 1;
    unsigned char m_Bit2 : 1;
    unsigned char m_Bit3 : 1;
    unsigned char m_Bit4 : 1;
};

extern "C" Flags_0082F4CC DAT_0082F4CC;

bool __cdecl sub_0063ED90()
{
    return DAT_0082F4CC.m_Bit4;
}
