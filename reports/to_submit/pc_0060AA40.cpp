// verify: python portal/verify.py reports/to_submit/pc_0060AA40.cpp --va 0x0060AA40 --bin pc --match 'sub_0060AA40'
// bin: pc
// va: 0x0060AA40
// unit: byte twin of xb 0x001EFF00 (sub_001EFF00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0060AA40 (0x001EFF00, 78 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldC8
{
    void sub_004AE780();
};

extern "C" char DAT_0073B1A8[];
extern "C" int __cdecl sub_004A6450(int, int);
extern "C" void __stdcall sub_0060A780(int);

class Class_0060AA40
{
public:
    void sub_0060AA40();
    void sub_00609AB0(int);
    void sub_0060A450();
    char m_pad00[0xB4];
    int m_FieldB4; // +0xB4
    char m_padB8[0x10];
    FieldC8* m_FieldC8; // +0xC8
    char m_padCC[0x3C];
    int m_Field108; // +0x108
};

void Class_0060AA40::sub_0060AA40()
{
    int r_eax;

    r_eax = m_FieldB4;
    if (r_eax) {
        sub_0060A780(r_eax);
    }
    sub_00609AB0(0x42C80000);
    if (m_FieldC8) {
        m_FieldC8->sub_004AE780();
    }
    r_eax = m_Field108;
    if (r_eax) {
        r_eax = sub_004A6450(r_eax, (int)DAT_0073B1A8);
    }
    sub_0060A450();
}
