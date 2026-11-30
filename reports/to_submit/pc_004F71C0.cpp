// verify: python portal/verify.py reports/to_submit/pc_004F71C0.cpp --va 0x004F71C0 --bin pc --match 'sub_004F71C0'
// bin: pc
// va: 0x004F71C0
// what: When the value at +0x08 of its argument is not 0, hands it to 0x702E0 with 0, 0, 0 and -1.
// how: twin
// unit: same source as xb 0x00232A40 (xb_00232A40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" void __cdecl sub_004922D0(int a1, int a2, int a3, int a4, int a5);

struct Holder_004F71C0
{
    char m_pad00[0x08];
    int m_Field08;               // +0x08
};

void __cdecl sub_004F71C0(Holder_004F71C0* holder)
{
    if (holder->m_Field08) {
        sub_004922D0(holder->m_Field08, 0, 0, 0, -1);
    }
}
