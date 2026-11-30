// verify: python portal/verify.py reports/to_submit/pc_005BD130.cpp --va 0x005BD130 --bin pc --match 'sub_005BD130'
// bin: pc
// va: 0x005BD130
// unit: byte twin of xb 0x001BA270 (sub_001BA270): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005BD130 (0x001BA270, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00828960;
extern "C" void __cdecl sub_005BCCA0(void);
extern "C" void __cdecl sub_005BCE40(void);

class Class_005BD130
{
public:
    void sub_005BD130();
    char m_pad00[0xA8];
    int m_FieldA8; // +0xA8
};

void Class_005BD130::sub_005BD130()
{
    int r_eax;

    r_eax = DAT_00828960;
    if (r_eax == m_FieldA8) {
        sub_005BCE40();
        return;
    }
    sub_005BCCA0();
}
