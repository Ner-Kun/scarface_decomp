// verify: python portal/verify.py reports/to_submit/pc_0058BE50.cpp --va 0x0058BE50 --bin pc --match 'sub_0058BE50'
// bin: pc
// va: 0x0058BE50
// unit: byte twin of xb 0x0017BDD0 (sub_0017BDD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0015B790 (Proto 0x0015B790), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0058BE50 (Proto 0x0017BDD0, 91 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    bool sub_00572970();
    bool sub_00572980();
};

struct Object
{
    int sub_0060D730();
};

extern "C" int __cdecl sub_00443A00(int);

class Class_0058BE50
{
public:
    bool sub_0058BE50(int a1);
    char m_pad00[0x4];
    int m_Field04; // +0x04
    Field08* m_Field08; // +0x08
};

bool Class_0058BE50::sub_0058BE50(int a1)
{
    int r_esi;

    r_esi = a1;
    if (!a1) {
        r_esi = sub_00443A00(m_Field04);
        if (!r_esi) goto L_54;
    }
    if (m_Field08->sub_00572980()) {
        return *(bool*)(((Object*)r_esi)->sub_0060D730() + 60);
    }
    if (m_Field08->sub_00572970()) {
        return *(bool*)(((Object*)r_esi)->sub_0060D730() + 59);
    }
L_54:
    return true;
}
