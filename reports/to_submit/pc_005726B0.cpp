// verify: python portal/verify.py reports/to_submit/pc_005726B0.cpp --va 0x005726B0 --bin pc --match 'sub_005726B0'
// bin: pc
// va: 0x005726B0
// unit: byte twin of xb 0x00164170 (sub_00164170): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005726B0 (0x00164170, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_0072F994;
extern "C" float DAT_0073CB48;
extern "C" int DAT_0080AC04;

class Class_005726B0
{
public:
    float sub_005726B0();
    char m_pad00[0xAC];
    int m_FieldAC; // +0xAC
    char m_padB0[0x310];
    int m_Field3C0; // +0x3C0
};

float Class_005726B0::sub_005726B0()
{
    int local_4, r_eax;

    r_eax = 0;
    if (m_FieldAC >= 4) {
        r_eax = DAT_0080AC04;
        local_4 = *(int*)(r_eax + 44) - m_Field3C0;
        return ((float)local_4) * DAT_0073CB48;
    }
    return DAT_0072F994;
}
